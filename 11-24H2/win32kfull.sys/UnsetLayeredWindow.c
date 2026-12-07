/*
 * XREFs of UnsetLayeredWindow
 * Callers:
 *     CleanupWindowRedirection
 *     ComposeWindow
 *     DeleteFadeSprite
 *     xxxSetWindowStyle
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     _SetLayeredWindowAttributes
 *     DwmAsyncChildStyleChange
 *     GetStyleWindow
 *     GreDeleteSprite
 *     RedirectDCEs
 *     RemoveVisRgnTracker
 *     SetOrClrWF
 *     UnsetRedirectedWindow
 *     UpdateSprite
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall UnsetLayeredWindow(struct tagWND *a1, char a2)
{
  __int64 UserSessionState; // rax
  int v5; // ebp
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  HWND v10; // rdi
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r14d
  __int64 v15; // rdi
  int v16; // ebx
  void *v17; // rax
  struct tagWND *StyleWindow; // rax
  AtomicExecutionCheck *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v23; // rcx
  __int64 v25; // rdi
  int v26; // ebx
  void *v27; // rax
  __int64 v28; // rax
  __int64 v29; // r8

  UserSessionState = W32GetUserSessionState(a1);
  v5 = GreIsDynamicModeChangeLocked(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v7 = W32GetUserSessionState(v6);
  if ( v5 )
  {
    GreLockVisRgnWithDmcLockAcquiredEx(*(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL));
  }
  else
  {
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL));
  }
  if ( (a2 & 1) == 0
    && (unsigned int)IsWindowDesktopComposed((__int64)a1)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0
    && (v14 = SetLayeredWindowAttributes(a1, 0, 0xFFu, 18), v14 >= 0) )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) |= 2u;
    v25 = *(_QWORD *)a1;
    v26 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL);
    v27 = (void *)ReferenceDwmApiPort();
    DwmAsyncChildStyleChange(v27, v25, -268435456, v26);
  }
  else
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      v28 = W32GetUserSessionState(v8);
      UpdateSprite(
        *(HDEV *)(*(_QWORD *)(v28 + 44480) + 48LL),
        a1,
        v29,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0x80000000,
        0LL);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) != 0 )
    {
      UnsetRedirectedWindow(a1, 1);
    }
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) &= ~2u;
    *((_DWORD *)a1 + 95) &= ~0x8000u;
    v9 = IsWindowDesktopComposed((__int64)a1);
    v10 = *(HWND *)a1;
    v11 = v9;
    v13 = W32GetUserSessionState(v12);
    v14 = GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v13 + 44480) + 48LL), v10, 0LL, v11);
    SetOrClrWF(0, a1, 0xA08u, 1);
    RemoveVisRgnTracker((__int64)a1, 1);
    v15 = *(_QWORD *)a1;
    v16 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL);
    v17 = (void *)ReferenceDwmApiPort();
    DwmAsyncChildStyleChange(v17, v15, -268435456, v16);
    StyleWindow = (struct tagWND *)GetStyleWindow((__int64)a1, 2848);
    if ( StyleWindow && StyleWindow != a1 )
    {
      RedirectDCEs((__int64)a1);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      AtomicExecutionCheck::EnforceConsistency(v19);
      CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v21, v20);
      ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
      zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
      --*(_DWORD *)(CurrentThreadWin32Thread + 28);
    }
  }
  v23 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v19) + 44480) + 48LL);
  if ( v5 )
  {
    GreUnlockVisRgnWithDmcLockAcquiredEx(v23);
  }
  else
  {
    GreUnlockVisRgn(v23);
  }
  return (unsigned int)v14;
}
