/*
 * XREFs of ?_Buy_nonzero@?$vector@NV?$allocator@N@std@@@std@@AEAAX_K@Z @ 0x1800AC158
 * Callers:
 *     ??$_Construct_n@AEBQEA_KAEBQEA_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_KAEBQEA_K1@Z @ 0x1800ABF88 (--$_Construct_n@AEBQEA_KAEBQEA_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAX_KAEBQEA_K1@Z.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x18022A184 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@V-$initializer_list@N@1@AEBV-$allocator@N@1@@Z.c)
 *     ??$?0V?$allocator@_K@std@@$0A@@?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x180234B1C (--$-0V-$allocator@_K@std@@$0A@@-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@AEBV01@@Z @ 0x18027BA80 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180331530 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800AC330 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<double>::_Buy_nonzero(__int64 *a1, unsigned __int64 a2)
{
  __int64 size_of; // rax
  __int64 v5; // rax
  unsigned __int64 result; // rax

  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  size_of = std::_Get_size_of_n<8>(a2);
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *a1 = v5;
  a1[1] = v5;
  result = v5 + 8 * a2;
  a1[2] = result;
  return result;
}
