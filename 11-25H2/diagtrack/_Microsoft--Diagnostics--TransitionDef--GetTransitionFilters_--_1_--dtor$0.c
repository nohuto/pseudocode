/*
 * XREFs of _Microsoft::Diagnostics::TransitionDef::GetTransitionFilters_::_1_::dtor$0 @ 0x180359D75
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180128B6C (--1-$vector@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V-.c)
 */

void __fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionFilters_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::~vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(*(char ***)(a2 + 168));
  }
}
