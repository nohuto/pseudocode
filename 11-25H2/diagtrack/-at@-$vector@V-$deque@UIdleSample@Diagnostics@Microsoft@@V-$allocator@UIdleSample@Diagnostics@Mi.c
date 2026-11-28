/*
 * XREFs of ?at@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x18012612C
 * Callers:
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180122F84 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180269958 (-StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at(_QWORD *a1, unsigned __int64 a2)
{
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3) <= a2 )
  {
    std::_Xout_of_range("invalid vector subscript");
    __debugbreak();
    JUMPOUT(0x180126173LL);
  }
  return *a1 + 40 * a2;
}
