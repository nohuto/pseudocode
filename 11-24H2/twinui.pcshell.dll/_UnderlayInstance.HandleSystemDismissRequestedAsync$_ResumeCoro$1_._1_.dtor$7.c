/*
 * XREFs of _UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 */

void __fastcall UnderlayInstance::HandleSystemDismissRequestedAsync__ResumeCoro_1_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 184) = *(_QWORD *)(a2 + 64) + 544LL;
  std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>(*(_QWORD *)(a2 + 184));
}
