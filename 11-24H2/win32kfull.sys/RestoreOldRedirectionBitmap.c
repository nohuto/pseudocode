/*
 * XREFs of ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 * Callers:
 *     zzzUpdateLayeredWindow
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ChangeRedirectionParentInDCEs
 *     GetRedirectionFlags
 *     HintSpriteShape
 */

__int64 __fastcall RestoreOldRedirectionBitmap(void **a1, Gre::Base *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 UserSessionState; // rax

  v4 = SetRedirectionBitmap(a1, a2, 0);
  if ( v4 )
  {
    if ( (GetRedirectionFlags((__int64)a1) & 1) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v5);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), (struct tagWND *)a1, (__int64)a2, 1);
    }
    ChangeRedirectionParentInDCEs((__int64)a1, 1);
  }
  return v4;
}
