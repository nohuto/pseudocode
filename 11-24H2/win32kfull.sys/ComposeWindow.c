/*
 * XREFs of ComposeWindow
 * Callers:
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 *     UpdateWindowMonitor
 *     xxxSwitchDesktop
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     _SetLayeredWindowAttributes
 *     DwmAsyncChildStyleChange
 *     IsDesktopWindow
 *     UnsetLayeredWindow
 *     UpdateWindowSpriteMonitor
 *     xxxInternalInvalidate
 *     xxxSetLayeredWindow
 */

__int64 __fastcall ComposeWindow(AtomicExecutionCheck **a1, char a2)
{
  int v4; // eax
  AtomicExecutionCheck *v5; // rcx
  AtomicExecutionCheck *v6; // r8
  char v7; // dl
  int v8; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  AtomicExecutionCheck *v16; // rax
  __int64 v17; // rdi
  int v18; // ebx
  void *v19; // rax
  _QWORD *v20; // rax
  char v21[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v22; // [rsp+28h] [rbp-10h]
  struct SPRITE *v23; // [rsp+50h] [rbp+18h] BYREF

  v23 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    LOBYTE(v4) = IsDesktopWindow((__int64)a1);
    if ( v4 )
    {
      v5 = *(AtomicExecutionCheck **)(W32GetUserSessionState(v5) + 20328);
      if ( a1[3] != v5 )
      {
        return 0;
      }
    }
    v6 = a1[5];
    v7 = *((_BYTE *)v6 + 26) & 8;
    if ( (((a2 & 8) == 0) & (unsigned __int8)~(*((_BYTE *)v6 + 31) >> 4)) != 0 )
    {
      return v7 == 0 ? 0x3E0001u : 0;
    }
    else
    {
      if ( v7 )
      {
        v20 = (_QWORD *)ValidateHmonitorNoRip(*((_QWORD *)v6 + 32));
        UpdateWindowSpriteMonitor(a1, v20);
        if ( (*((_BYTE *)a1[5] + 27) & 0x20) == 0 )
        {
          v22 = 0LL;
          v21[0] = 0;
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v21);
          xxxInternalInvalidate((struct tagWND *)a1, (HRGN)1, 0x485u);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
        }
        return 0;
      }
      LOBYTE(v5) = ((a2 & 8) == 0) & ~(*((_BYTE *)v6 + 31) >> 4);
      AtomicExecutionCheck::EnforceConsistency(v5);
      CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11, v10);
      ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
      v13 = xxxSetLayeredWindow((struct tagWND *)a1, 0, &v23);
      --*(_DWORD *)(CurrentThreadWin32Thread + 28);
      v8 = v13;
      if ( v13 >= 0 )
      {
        v8 = SetLayeredWindowAttributes((struct tagWND *)a1, 0, 0xFFu, 4 * (a2 & 4 | 1u));
        if ( v8 < 0 )
        {
          UnsetLayeredWindow((struct tagWND *)a1, 3);
        }
        else
        {
          *((_DWORD *)a1[5] + 58) |= 2u;
          v16 = a1[5];
          v17 = (__int64)*a1;
          v18 = *((_DWORD *)v16 + 58);
          v19 = (void *)ReferenceDwmApiPort(v15, v14);
          DwmAsyncChildStyleChange(v19, v17, -268435456, v18);
        }
      }
    }
  }
  else
  {
    if ( (*((_DWORD *)a1[5] + 58) & 2) != 0 )
    {
      v8 = UnsetLayeredWindow((struct tagWND *)a1, (a2 & 0x10 | 8u) >> 3);
    }
    else
    {
      v8 = 0;
    }
    *((_DWORD *)a1 + 95) &= ~0x8000u;
  }
  return (unsigned int)v8;
}
