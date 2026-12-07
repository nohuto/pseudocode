/*
 * XREFs of UnsetRedirectedWindow
 * Callers:
 *     CleanupWindowRedirection
 *     UnsetLayeredWindow
 *     UserRecreateRedirectionBitmap
 *     xxxPrintWindow
 *     xxxSetWindowStyle
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     _GetProp
 *     DeleteOldRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     GetRedirectionBitmap
 *     HintSpriteShape
 *     SetOrClrWF
 *     UnredirectDCEs
 */

__int64 __fastcall UnsetRedirectedWindow(struct tagWND *a1, int a2)
{
  unsigned int v4; // esi
  __int64 UserSessionState; // rax
  __int64 Prop; // rbp
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 RedirectionBitmap; // rbx

  v4 = 1;
  UserSessionState = W32GetUserSessionState(a1);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42558), 1u);
  *(_DWORD *)(Prop + 32) &= ~a2;
  if ( (a2 & 1) != 0 )
  {
    v7 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v7 + 26) & 0x20) == 0 )
    {
      v8 = W32GetUserSessionState(v7);
      v4 = HintSpriteShape(*(HDEV *)(*(_QWORD *)(v8 + 44480) + 48LL), a1, 0LL, 0);
    }
  }
  if ( !*(_DWORD *)(Prop + 32) )
  {
    SetOrClrWF(0, a1, 0xB20u, 1);
    DeleteOldRedirectionBitmap((__int64)a1);
    RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
    UnredirectDCEs((__int64)a1);
    if ( RedirectionBitmap )
    {
      v4 = SetRedirectionBitmap((void **)a1, 0LL, 1);
      DeleteOrSetRedirectionBitmap((__int64)a1, RedirectionBitmap, 0);
    }
  }
  return v4;
}
