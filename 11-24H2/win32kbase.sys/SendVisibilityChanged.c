/*
 * XREFs of SendVisibilityChanged
 * Callers:
 *     <none>
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 */

__int64 __fastcall SendVisibilityChanged(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  DWORD2(v5[0]) = (unsigned __int8)a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 0, v5, 0x20u);
}
