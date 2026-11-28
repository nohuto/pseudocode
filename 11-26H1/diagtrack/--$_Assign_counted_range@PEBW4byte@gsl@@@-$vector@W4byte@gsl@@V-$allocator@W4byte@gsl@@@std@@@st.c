/*
 * XREFs of ??$_Assign_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@_K@Z @ 0x180168D10
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1801167FC (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ??$_Uninitialized_copy_n@PEBW4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@YAPEAW4byte@gsl@@PEBW412@_KPEAW412@AEAV?$allocator@W4byte@gsl@@@0@@Z @ 0x180168DB4 (--$_Uninitialized_copy_n@PEBW4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@YAPEAW4byte@gsl@@PE.c)
 *     ??$_Copy_memmove_n@PEBW4byte@gsl@@PEAW412@@std@@YAPEAW4byte@gsl@@PEBW412@_KPEAW412@@Z @ 0x180168DE0 (--$_Copy_memmove_n@PEBW4byte@gsl@@PEAW412@@std@@YAPEAW4byte@gsl@@PEBW412@_KPEAW412@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180168E14 (-_Clear_and_reserve_geometric@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@.c)
 */

__int64 __fastcall std::vector<enum gsl::byte>::_Assign_counted_range<enum gsl::byte const *>(
        void **a1,
        char *a2,
        size_t a3)
{
  _BYTE *v3; // r14
  size_t v4; // rbx
  void *v7; // r8
  char *v8; // rcx
  __int64 result; // rax
  void *v10; // r8
  size_t v11; // rsi

  v3 = *a1;
  v4 = a3;
  if ( a3 <= (_BYTE *)a1[2] - (_BYTE *)*a1 )
  {
    v10 = *a1;
    v11 = (_BYTE *)a1[1] - v3;
    if ( v4 <= v11 )
    {
      std::_Copy_memmove_n<enum gsl::byte const *,enum gsl::byte *>(a2, v4, v10);
      result = (__int64)&v3[v4];
      goto LABEL_4;
    }
    std::_Copy_memmove_n<enum gsl::byte const *,enum gsl::byte *>(a2, v11, v10);
    v7 = a1[1];
    v8 = &a2[v11];
    v4 -= v11;
  }
  else
  {
    std::vector<enum gsl::byte>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *a1;
    v8 = a2;
  }
  result = std::_Uninitialized_copy_n<enum gsl::byte const *>(v8, v4, v7);
LABEL_4:
  a1[1] = (void *)result;
  return result;
}
