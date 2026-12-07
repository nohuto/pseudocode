/*
 * XREFs of SendOrientationChanged
 * Callers:
 *     ?SendCursorAngleToISM@CMouseProcessor@@QEBAXXZ
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 */

__int64 __fastcall SendOrientationChanged(__int64 a1, __int64 a2)
{
  __int64 v2; // xmm0_8
  __int64 UserSessionState; // rax
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int128 v7; // [rsp+30h] [rbp-18h]

  v5[1] = 0;
  v7 = 0LL;
  v5[0] = 5;
  v6 = v2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 0, v5, 0x20u);
}
