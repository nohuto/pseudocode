/*
 * XREFs of _EUDCCountRegion::EUDCCountRegion_::_2_::_lambda_1_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 */

void __fastcall EUDCCountRegion::EUDCCountRegion_::_2_::_lambda_1_::_lambda_invoker_cdecl_(void *a1, int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96);
  GreAcquirePushLockShared2<16,0>(v2 + 4872);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 13508));
  GreReleasePushLockShared2<16,0>(v2 + 4872);
}
