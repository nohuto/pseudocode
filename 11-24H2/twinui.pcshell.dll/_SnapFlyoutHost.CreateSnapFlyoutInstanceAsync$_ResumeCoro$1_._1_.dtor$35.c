/*
 * XREFs of _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$35
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 */

void __fastcall SnapFlyoutHost::CreateSnapFlyoutInstanceAsync__ResumeCoro_1_::_1_::dtor_35(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 712) = *(_QWORD *)(a2 + 800) + 760LL;
  std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>(*(_QWORD *)(a2 + 712));
}
