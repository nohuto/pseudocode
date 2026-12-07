/*
 * XREFs of ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     NtUserSetImeOwnerWindow
 * Callees:
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     DwmAsyncOwnerChange
 *     GetNonChildAncestor
 *     SetWindowGroupBand
 *     UserSetLastError
 */

void __fastcall zzzImeSetOwnerWindow(struct tagWND *a1, struct tagWND *a2)
{
  __int16 *v4; // rbx
  __int16 v5; // bx
  __int64 NonChildAncestor; // rbp
  struct tagWND *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int16 v10; // bx
  struct tagWND *i; // rax
  unsigned int v12; // edx
  __int64 v13; // rdx
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  void *v18; // rax
  _QWORD v19[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(__int16 **)(*((_QWORD *)a2 + 17) + 8LL);
  if ( (v4[5] & 1) == 0 )
  {
    v5 = *v4;
    if ( v5 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 898LL) )
    {
      NonChildAncestor = GetNonChildAncestor((__int64)a2);
      v7 = (struct tagWND *)NonChildAncestor;
      v8 = 0LL;
      while ( NonChildAncestor )
      {
        v9 = *(_QWORD *)(NonChildAncestor + 136);
        v10 = **(_WORD **)(v9 + 8);
        if ( v10 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 21056) + 898LL) )
        {
          v7 = 0LL;
          break;
        }
        NonChildAncestor = *(_QWORD *)(NonChildAncestor + 120);
      }
      for ( i = v7; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
      {
        if ( a1 == i )
        {
          UserSetLastError(87);
          v7 = 0LL;
          goto LABEL_15;
        }
      }
      if ( v7 )
      {
        v12 = *(_DWORD *)(*((_QWORD *)v7 + 5) + 236LL);
        if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != v12 )
        {
          SetWindowGroupBand(a1, v12, 1);
        }
      }
LABEL_15:
      if ( v7 )
      {
        v13 = *((_QWORD *)v7 + 6);
      }
      else
      {
        v13 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = v13;
      v19[0] = (char *)a1 + 120;
      v19[1] = v7;
      HMAssignmentLock((__int64)v19, 1LL);
      if ( v7 )
      {
        WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(v7);
        zzzSetWindowCompositionCloak(a1, WindowCloakStateComponentUIAware);
      }
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        if ( v7 )
        {
          v8 = *(_QWORD *)v7;
        }
        v17 = *(_QWORD *)a1;
        v18 = (void *)ReferenceDwmApiPort(v16, v15);
        DwmAsyncOwnerChange(v18, v17, v8);
      }
    }
  }
}
