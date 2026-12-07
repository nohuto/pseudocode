/*
 * XREFs of _UnderlayInstance::OnConversationEnded$_ResumeCoro$1_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 */

void __fastcall UnderlayInstance::OnConversationEnded__ResumeCoro_1_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 152) = *(_QWORD *)(a2 + 192) + 40LL;
  std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>(*(_QWORD *)(a2 + 152));
}
