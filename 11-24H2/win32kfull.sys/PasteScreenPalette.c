/*
 * XREFs of ?PasteScreenPalette@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callees:
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     CreateScreenPalette
 */

void __fastcall PasteScreenPalette(struct tagWINDOWSTATION *a1)
{
  __int64 UserSessionState; // rax
  void *v3; // [rsp+48h] [rbp+10h] BYREF
  void *v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v3 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  if ( (int)CreateScreenPalette(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL), &v4, (__int64 *)&v3) >= 0 )
  {
    InternalSetClipboardData(a1, 9u, v3, 0, 1);
    GreSetPaletteOwner((__int64)v3, 0LL);
    Win32FreePool(v4);
  }
}
