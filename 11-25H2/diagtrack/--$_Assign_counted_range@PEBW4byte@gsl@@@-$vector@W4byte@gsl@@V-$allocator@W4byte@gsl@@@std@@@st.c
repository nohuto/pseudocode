/*
 * XREFs of ??$_Assign_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@_K@Z @ 0x180180CC8
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180017500 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Buy_raw@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180132900 (-_Buy_raw@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

char *__fastcall std::vector<enum gsl::byte>::_Assign_counted_range<enum gsl::byte const *>(
        __int64 a1,
        char *a2,
        size_t a3)
{
  char *v3; // rbx
  size_t v5; // rdi
  const struct std::nothrow_t *v6; // rdx
  __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  char *result; // rax
  size_t v11; // rbp
  char *v12; // rbx
  size_t v13; // rdi

  v3 = *(char **)a1;
  v5 = a3;
  v6 = (const struct std::nothrow_t *)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1);
  if ( a3 <= (unsigned __int64)v6 )
  {
    v11 = *(_QWORD *)(a1 + 8) - (_QWORD)v3;
    if ( a3 > v11 )
    {
      memmove_0(*(void **)a1, a2, *(_QWORD *)(a1 + 8) - (_QWORD)v3);
      v12 = *(char **)(a1 + 8);
      v13 = v5 - v11;
      memmove_0(v12, &a2[v11], v13);
      result = &v12[v13];
      goto LABEL_11;
    }
  }
  else
  {
    v8 = 0x7FFFFFFFFFFFFFFFLL;
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v9 = (unsigned __int64)v6 >> 1;
    if ( (unsigned __int64)v6 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)v6 >> 1) )
    {
      v8 = (__int64)v6 + v9;
      if ( (unsigned __int64)v6 + v9 < a3 )
        v8 = a3;
    }
    if ( v3 )
    {
      std::_Deallocate<16,0>(v3, v6);
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    std::vector<enum gsl::byte>::_Buy_raw((__int64 *)a1, v8);
    v3 = *(char **)a1;
    a3 = v5;
  }
  memmove_0(v3, a2, a3);
  result = &v3[v5];
LABEL_11:
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
