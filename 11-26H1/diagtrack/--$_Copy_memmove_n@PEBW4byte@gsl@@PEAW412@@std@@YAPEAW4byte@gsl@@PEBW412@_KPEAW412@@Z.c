/*
 * XREFs of ??$_Copy_memmove_n@PEBW4byte@gsl@@PEAW412@@std@@YAPEAW4byte@gsl@@PEBW412@_KPEAW412@@Z @ 0x180168DE0
 * Callers:
 *     ??$_Assign_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@_K@Z @ 0x180168D10 (--$_Assign_counted_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ??$_Uninitialized_copy_n@PEBW4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@YAPEAW4byte@gsl@@PEBW412@_KPEAW412@AEAV?$allocator@W4byte@gsl@@@0@@Z @ 0x180168DB4 (--$_Uninitialized_copy_n@PEBW4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@YAPEAW4byte@gsl@@PE.c)
 * Callees:
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall std::_Copy_memmove_n<enum gsl::byte const *,enum gsl::byte *>(void *Src, size_t Size, void *a3)
{
  memmove_0(a3, Src, Size);
  return (__int64)a3 + Size;
}
