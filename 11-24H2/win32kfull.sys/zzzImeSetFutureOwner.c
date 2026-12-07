/*
 * XREFs of ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 *     NtUserSetImeOwnerWindow
 * Callees:
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?WantImeWindow@@YAHPEAUtagWND@@0@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     DwmAsyncOwnerChange
 *     SetWindowGroupBand
 *     UserSetLastError
 */

void __fastcall zzzImeSetFutureOwner(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWND *v6; // rax
  struct tagWND *v7; // rdi
  __int16 *v8; // rbx
  __int16 v9; // bx
  __int64 v10; // rsi
  __int64 i; // rsi
  struct tagWND *j; // rax
  unsigned int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdi
  void *v21; // rax
  __int16 *v22; // rcx
  __int16 v23; // bx
  __int64 v24; // rcx
  __int16 *v25; // rbx
  __int16 v26; // bx
  __int64 v27; // rax
  _QWORD v28[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
  {
    return;
  }
  v4 = *((_QWORD *)a2 + 5);
  v5 = *((_QWORD *)a1 + 2);
  if ( (*(_BYTE *)(v4 + 31) & 0x40) != 0 )
  {
    return;
  }
  v6 = (struct tagWND *)*((_QWORD *)a2 + 15);
  v7 = a2;
  while ( v6 && *((_QWORD *)v6 + 2) == v5 )
  {
    v7 = v6;
    v6 = (struct tagWND *)*((_QWORD *)v6 + 15);
  }
  if ( (*(_BYTE *)(*((_QWORD *)v7 + 5) + 20LL) & 0x20) != 0 && (*(_BYTE *)(v4 + 20) & 0x20) == 0 )
  {
    v7 = a2;
  }
  v8 = *(__int16 **)(*((_QWORD *)v7 + 17) + 8LL);
  if ( (v8[5] & 1) != 0 || (v9 = *v8, v9 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 898LL)) )
  {
    v7 = a2;
LABEL_9:
    v10 = *((_QWORD *)v7 + 13);
    if ( v10 )
    {
      for ( i = *(_QWORD *)(v10 + 112); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *((_QWORD *)v7 + 2) == *(_QWORD *)(i + 16) )
        {
          v22 = *(__int16 **)(*(_QWORD *)(i + 136) + 8LL);
          v23 = *v22;
          v24 = *(_QWORD *)(W32GetUserSessionState(v22) + 21056);
          if ( v23 != *(_WORD *)(v24 + 906) )
          {
            v25 = *(__int16 **)(*(_QWORD *)(i + 136) + 8LL);
            if ( (v25[5] & 1) == 0 )
            {
              v26 = *v25;
              if ( v26 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v24) + 21056) + 898LL)
                && *(char *)(*(_QWORD *)(i + 40) + 20LL) >= 0 )
              {
                if ( (unsigned int)WantImeWindow(*(struct tagWND **)(i + 104), (struct tagWND *)i) )
                {
                  if ( (*(_BYTE *)(*(_QWORD *)(i + 40) + 31LL) & 0x40) == 0 && v7 != (struct tagWND *)i )
                  {
                    v27 = *(_QWORD *)(i + 120);
                    if ( !v27 || *(_QWORD *)(i + 16) != *(_QWORD *)(v27 + 16) )
                    {
                      v7 = (struct tagWND *)i;
                      goto LABEL_15;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_15;
  }
  if ( a2 == v7 )
  {
    goto LABEL_9;
  }
LABEL_15:
  for ( j = v7; j; j = (struct tagWND *)*((_QWORD *)j + 15) )
  {
    if ( j == a1 )
    {
      UserSetLastError(87);
      return;
    }
  }
  v13 = *(_DWORD *)(*((_QWORD *)v7 + 5) + 236LL);
  if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != v13 )
  {
    SetWindowGroupBand(a1, v13, 1);
  }
  v14 = *((_QWORD *)v7 + 6);
  v15 = *((_QWORD *)a1 + 5);
  v28[0] = (char *)a1 + 120;
  v28[1] = v7;
  *(_QWORD *)(v15 + 64) = v14;
  HMAssignmentLock((__int64)v28, 1LL);
  WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(v7);
  zzzSetWindowCompositionCloak(a1, WindowCloakStateComponentUIAware);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v19 = *(_QWORD *)v7;
    v20 = *(_QWORD *)a1;
    v21 = (void *)ReferenceDwmApiPort(v18, v17);
    DwmAsyncOwnerChange(v21, v20, v19);
  }
}
