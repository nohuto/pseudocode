/*
 * XREFs of ?at@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x1800C7DC8
 * Callers:
 *     ?StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7038 (-StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C79B0 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at(_QWORD *a1, unsigned __int64 a2)
{
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3) <= a2 )
  {
    std::_Xout_of_range("invalid vector subscript");
    __debugbreak();
    JUMPOUT(0x1800C7E0FLL);
  }
  return *a1 + 40 * a2;
}
