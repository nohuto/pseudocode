/*
 * XREFs of ??$_Uninitialized_copy_n@PEBW4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@YAPEAW4byte@gsl@@PEBW412@_KPEAW412@AEAV?$allocator@W4byte@gsl@@@0@@Z @ 0x180168DB4
 * Callers:
 *     ??$_Insert_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@_K@Z @ 0x18009E338 (--$_Insert_counted_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ??$_Assign_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@_K@Z @ 0x180168D10 (--$_Assign_counted_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 * Callees:
 *     ??$_Copy_memmove_n@PEBW4byte@gsl@@PEAW412@@std@@YAPEAW4byte@gsl@@PEBW412@_KPEAW412@@Z @ 0x180168DE0 (--$_Copy_memmove_n@PEBW4byte@gsl@@PEAW412@@std@@YAPEAW4byte@gsl@@PEBW412@_KPEAW412@@Z.c)
 */

char *__fastcall std::_Uninitialized_copy_n<enum gsl::byte const *>(void *a1, size_t a2, char *a3)
{
  std::_Copy_memmove_n<enum gsl::byte const *,enum gsl::byte *>(a1, a2, a3);
  return &a3[a2];
}
