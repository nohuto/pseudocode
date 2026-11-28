/*
 * XREFs of ?_Buy_nonzero@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_K@Z @ 0x180134CBC
 * Callers:
 *     ??$_Construct_n@AEBQEA_KAEBQEA_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_KAEBQEA_K1@Z @ 0x18018D588 (--$_Construct_n@AEBQEA_KAEBQEA_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAX_KAEBQEA_K1@Z.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x1801D558C (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator@_K@1@@Z.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180315E68 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@AEA_K@Z @ 0x18018DC48 (--$_Allocate_at_least_helper@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$de.c)
 */

unsigned __int64 __fastcall std::vector<unsigned __int64>::_Buy_nonzero(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = a2;
  v4 = std::_Allocate_at_least_helper<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(a1, &v6);
  *a1 = v4;
  a1[1] = v4;
  result = v4 + 8 * a2;
  a1[2] = result;
  return result;
}
