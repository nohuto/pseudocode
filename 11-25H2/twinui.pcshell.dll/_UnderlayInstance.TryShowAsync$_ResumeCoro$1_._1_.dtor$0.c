/*
 * XREFs of _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 */

void __fastcall UnderlayInstance::TryShowAsync__ResumeCoro_1_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 336) = *(_QWORD *)(a2 + 56) + 16LL;
  std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>(*(_QWORD *)(a2 + 336));
}
