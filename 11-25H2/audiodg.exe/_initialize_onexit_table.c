/*
 * XREFs of _initialize_onexit_table
 * Callers:
 *     __scrt_initialize_onexit_tables
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}
