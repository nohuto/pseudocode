/*
 * XREFs of ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@AEBV01@@Z @ 0x180237994
 * Callers:
 *     ??$_Uninitialized_copy@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@YAPEAV?$vector@NV?$allocator@N@std@@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@0@@Z @ 0x1802375D0 (--$_Uninitialized_copy@PEBV-$vector@NV-$allocator@N@std@@@std@@PEBV12@V-$allocator@V-$vector@NV-.c)
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237A28 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@NV?$allocator@N@std@@@std@@@std@@QEAA@XZ @ 0x180029A7C (--1-$_Tidy_guard@V-$vector@NV-$allocator@N@std@@@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ?_Buy_nonzero@?$vector@NV?$allocator@N@std@@@std@@AEAAX_K@Z @ 0x1801CABB0 (-_Buy_nonzero@-$vector@NV-$allocator@N@std@@@std@@AEAAX_K@Z.c)
 */

void **__fastcall std::vector<double>::vector<double>(void **a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  signed __int64 v5; // rbx
  char *v6; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3;
  if ( v4 )
  {
    std::vector<double>::_Buy_nonzero(a1, v4);
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v6 = (char *)*a1;
    memmove_0(*a1, *(const void **)a2, v5);
    v8 = 0LL;
    a1[1] = &v6[8 * (v5 >> 3)];
    std::_Tidy_guard<std::vector<double>>::~_Tidy_guard<std::vector<double>>(&v8);
  }
  return a1;
}
