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

__int64 __fastcall UnsetRedirectedWindow(struct tagWND *a1, __int64 a2)
{
  int v2; // ebx
  unsigned int v4; // esi
  __int64 UserSessionState; // rax
  __int64 Prop; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // rdx
  __int64 RedirectionBitmap; // rbx

  v2 = a2;
  v4 = 1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42558), 1u);
  v7 = (unsigned int)~v2;
  *(_DWORD *)(Prop + 32) &= v7;
  if ( (v2 & 1) != 0 )
  {
    v8 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v8 + 26) & 0x20) == 0 )
    {
      v9 = W32GetUserSessionState(v8, v7);
      v4 = HintSpriteShape(*(HDEV *)(*(_QWORD *)(v9 + 44480) + 48LL), a1, 0LL, 0);
    }
  }
  if ( !*(_DWORD *)(Prop + 32) )
  {
    SetOrClrWF(0, a1, 0xB20u, 1);
    DeleteOldRedirectionBitmap((__int64)a1, v11);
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
