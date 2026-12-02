//
// Created by stguable on 2026/11/18.
//

#ifndef CCPP2026_PATTERNS_TABLE_MGR_H
#define CCPP2026_PATTERNS_TABLE_MGR_H

#include "patterns_table.h"

int get_blk_type(int idx, int pos);

int is_sub_array(const int * big_array, int big_len, const int * small_array, int small_len);

void gen_patterns_table(Table * table);

int save_patterns_table();

int load_patterns_table(Table * table);

#endif //CCPP2026_PATTERNS_TABLE_MGR_H
