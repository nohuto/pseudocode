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
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax

  v5 = SetRedirectionBitmap(a1, a2, 0);
  if ( v5 )
  {
    if ( (GetRedirectionFlags((__int64)a1, v4) & 1) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v7, v6);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), (struct tagWND *)a1, (__int64)a2, 1);
    }
    ChangeRedirectionParentInDCEs((__int64)a1, 1LL);
  }
  return v5;
}
