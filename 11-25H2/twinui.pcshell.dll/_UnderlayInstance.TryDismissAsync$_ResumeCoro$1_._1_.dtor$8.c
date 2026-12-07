/*
 * XREFs of _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 */

void __fastcall UnderlayInstance::TryDismissAsync__ResumeCoro_1_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 312) = *(_QWORD *)(a2 + 64) + 656LL;
  std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>(*(_QWORD *)(a2 + 312));
}
