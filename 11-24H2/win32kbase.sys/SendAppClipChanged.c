/*
 * XREFs of SendAppClipChanged
 * Callers:
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 */

__int64 __fastcall SendAppClipChanged(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  _DWORD v5[10]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, 32);
  v5[0] = 2;
  *(_OWORD *)&v5[2] = *a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 0, v5, 0x20u);
}
