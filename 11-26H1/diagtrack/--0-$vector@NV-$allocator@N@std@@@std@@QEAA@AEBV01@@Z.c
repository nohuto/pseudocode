/*
 * XREFs of ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@AEBV01@@Z @ 0x18027BA80
 * Callers:
 *     ??$_Uninitialized_copy@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@YAPEAV?$vector@NV?$allocator@N@std@@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@0@@Z @ 0x18027B688 (--$_Uninitialized_copy@PEBV-$vector@NV-$allocator@N@std@@@std@@PEBV12@V-$allocator@V-$vector@NV-.c)
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BB20 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@NV?$allocator@N@std@@@std@@AEAAX_K@Z @ 0x1800AC158 (-_Buy_nonzero@-$vector@NV-$allocator@N@std@@@std@@AEAAX_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@NV?$allocator@N@std@@@std@@@std@@QEAA@XZ @ 0x180120744 (--1-$_Tidy_guard@V-$vector@NV-$allocator@N@std@@@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 *__fastcall std::vector<double>::vector<double>(__int64 *a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  signed __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3;
  if ( v4 )
  {
    std::vector<double>::_Buy_nonzero(a1, v4);
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v6 = *a1;
    memmove_0((void *)*a1, *(const void **)a2, v5);
    v8 = 0LL;
    a1[1] = v6 + 8 * (v5 >> 3);
    std::_Tidy_guard<std::vector<double>>::~_Tidy_guard<std::vector<double>>(&v8);
  }
  return a1;
}
