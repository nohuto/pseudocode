/*
 * XREFs of _KeyboardHosting::TextUIViewRegistry::RemoveViewInfoByView_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 */

void __fastcall KeyboardHosting::TextUIViewRegistry::RemoveViewInfoByView_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>(*(_QWORD *)(a2 + 104));
  }
}
