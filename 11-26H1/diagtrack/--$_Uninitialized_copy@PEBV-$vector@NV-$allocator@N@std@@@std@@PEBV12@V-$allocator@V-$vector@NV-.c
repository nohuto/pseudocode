/*
 * XREFs of ??$_Uninitialized_copy@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@YAPEAV?$vector@NV?$allocator@N@std@@@0@PEBV10@0PEAV10@AEAV?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@0@@Z @ 0x18027B688
 * Callers:
 *     ??$_Construct_n@PEBV?$vector@NV?$allocator@N@std@@@std@@PEBV12@@?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@AEAAX_K$$QEAPEBV?$vector@NV?$allocator@N@std@@@1@1@Z @ 0x18027B5A4 (--$_Construct_n@PEBV-$vector@NV-$allocator@N@std@@@std@@PEBV12@@-$vector@V-$vector@NV-$allocator.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@std@@@std@@YAXPEAV?$vector@NV?$allocator@N@std@@@0@QEAV10@AEAV?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@0@@Z @ 0x18027B650 (--$_Destroy_range@V-$allocator@V-$vector@NV-$allocator@N@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@AEBV01@@Z @ 0x18027BA80 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Uninitialized_copy<std::vector<double> const *,std::vector<double> const *,std::allocator<std::vector<double>>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 24LL )
  {
    std::vector<double>::vector<double>(a3, i);
    a3 += 3;
  }
  std::_Destroy_range<std::allocator<std::vector<double>>>(a3, a3);
  return a3;
}
