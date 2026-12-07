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
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rax
  struct tagWND *v13; // rdi
  __int64 v14; // rdx
  struct tagWND *NonChildAncestor; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx

  EnterCrit(0LL, 0LL);
  v7 = 1;
  if ( !a3
    && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 21056) + 7004LL) & 1) != 0
    && a2 != GreGetStockObject(15LL) )
  {
    v12 = WindowFromCacheDC(a1);
    v13 = (struct tagWND *)v12;
    if ( v12 )
    {
      NonChildAncestor = (struct tagWND *)GetNonChildAncestor(v12);
      v16 = *((_QWORD *)NonChildAncestor + 5);
      if ( (*(_BYTE *)(v16 + 18) & 0x20) == 0 )
      {
        if ( NonChildAncestor != (struct tagWND *)GetThreadDesktopWindow(0LL, v14) )
        {
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)NonChildAncestor + 2) + 536LL), 0x800u);
        }
        SetOrClrWF(1, NonChildAncestor, 0x220u, 1);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v16) + 20064) )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17) + 20064) + 144LL);
      }
      else
      {
        v18 = 0LL;
      }
      v19 = *(_QWORD *)(*((_QWORD *)NonChildAncestor + 3) + 8LL);
      if ( NonChildAncestor != *(struct tagWND **)(v19 + 24)
        && NonChildAncestor != *(struct tagWND **)(v19 + 168)
        && v18
        && ((struct tagWND *)v18 == v13
         || (unsigned int)IsChild(v18, (__int64)v13)
         || (unsigned int)IsTopmostRealApp(v13))
        && *(char *)(*((_QWORD *)v13 + 5) + 24LL) >= 0 )
      {
        v7 = 0;
      }
    }
  }
  v8 = GreSelectPalette(a1, a2, v7);
  UserSessionSwitchLeaveCrit(v10, v9);
  return v8;
}
