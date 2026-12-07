/*
 * XREFs of ?PasteScreenPalette@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callees:
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     CreateScreenPalette
 */

void __fastcall PasteScreenPalette(struct tagWINDOWSTATION *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  void *v4; // [rsp+48h] [rbp+10h] BYREF
  void *v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (int)CreateScreenPalette(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL), &v5, (__int64 *)&v4) >= 0 )
  {
    InternalSetClipboardData(a1, 9u, v4, 0, 1);
    GreSetPaletteOwner((__int64)v4, 0LL);
    Win32FreePool(v5);
  }
}
