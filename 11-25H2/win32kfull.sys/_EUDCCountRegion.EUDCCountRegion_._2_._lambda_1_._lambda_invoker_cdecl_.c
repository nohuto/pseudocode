/*
 * XREFs of _EUDCCountRegion::EUDCCountRegion_::_2_::_lambda_1_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 */

void __fastcall EUDCCountRegion::EUDCCountRegion_::_2_::_lambda_1_::_lambda_invoker_cdecl_(void *a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  GreAcquirePushLockShared2<16,0>(v1 + 4872);
  _InterlockedDecrement((volatile signed __int32 *)(v1 + 13508));
  GreReleasePushLockShared2<16,0>(v1 + 4872);
}
