/*
 * XREFs of ?at@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUIdleSample@Diagnostics@Microsoft@@_K@Z @ 0x18012CCDC
 * Callers:
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180122F84 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::IdleSample>::at(_QWORD *a1, unsigned __int64 a2)
{
  if ( (__int64)(a1[1] - *a1) >> 4 <= a2 )
  {
    std::_Xout_of_range("invalid vector subscript");
    __debugbreak();
    JUMPOUT(0x18012CD14LL);
  }
  return *a1 + 16 * a2;
}
