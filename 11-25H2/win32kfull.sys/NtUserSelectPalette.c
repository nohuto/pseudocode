/*
 * XREFs of NtUserSelectPalette
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 *     _IsChild
 *     GetNonChildAncestor
 *     GetThreadDesktopWindow
 *     SetOrClrWF
 *     WindowFromCacheDC
 */

__int64 __fastcall NtUserSelectPalette(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  struct tagWND *v15; // rdi
  __int64 v16; // rdx
  struct tagWND *NonChildAncestor; // rbx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx

  EnterCrit(0LL, 0LL);
  v8 = 1;
  if ( !a3
    && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056) + 7004LL) & 1) != 0
    && a2 != GreGetStockObject(15LL) )
  {
    v14 = WindowFromCacheDC(a1, v13);
    v15 = (struct tagWND *)v14;
    if ( v14 )
    {
      NonChildAncestor = (struct tagWND *)GetNonChildAncestor(v14);
      v18 = *((_QWORD *)NonChildAncestor + 5);
      if ( (*(_BYTE *)(v18 + 18) & 0x20) == 0 )
      {
        if ( NonChildAncestor != (struct tagWND *)GetThreadDesktopWindow(0LL, v16) )
        {
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)NonChildAncestor + 2) + 536LL), 0x800u);
        }
        SetOrClrWF(1, NonChildAncestor, 0x220u, 1);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v18, v16) + 20064) )
      {
        v21 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 20064) + 144LL);
      }
      else
      {
        v21 = 0LL;
      }
      v22 = *(_QWORD *)(*((_QWORD *)NonChildAncestor + 3) + 8LL);
      if ( NonChildAncestor != *(struct tagWND **)(v22 + 24)
        && NonChildAncestor != *(struct tagWND **)(v22 + 168)
        && v21
        && ((struct tagWND *)v21 == v15
         || (unsigned int)IsChild(v21, (__int64)v15)
         || (unsigned int)IsTopmostRealApp(v15, v23))
        && *(char *)(*((_QWORD *)v15 + 5) + 24LL) >= 0 )
      {
        v8 = 0;
      }
    }
  }
  v9 = GreSelectPalette(a1, a2, v8);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
