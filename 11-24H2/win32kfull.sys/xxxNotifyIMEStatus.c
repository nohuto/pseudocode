/*
 * XREFs of ?xxxNotifyIMEStatus@@YAXPEAUtagWND@@KK@Z
 * Callers:
 *     NtUserNotifyIMEStatus
 * Callees:
 *     ?SetConvMode@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

void __fastcall xxxNotifyIMEStatus(struct tagWND *a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // ebx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax

  v3 = *((_QWORD *)a1 + 2);
  v4 = 0LL;
  if ( v3 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20064) )
    {
      if ( *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v8) + 20064) + 136LL) == a1 )
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 15312);
        if ( v10 != *(_QWORD *)(*((_QWORD *)a1 + 5) + 208LL)
          || *(_DWORD *)(W32GetUserSessionState(v10) + 15300) != a2
          || *(_DWORD *)(W32GetUserSessionState(v10) + 15304) != a3 )
        {
          v11 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 208LL);
          *(_QWORD *)(W32GetUserSessionState(v10) + 15312) = v11;
          if ( *(_QWORD *)(W32GetUserSessionState(v12) + 15312) )
          {
            *(_DWORD *)(W32GetUserSessionState(v13) + 15300) = a2 != 0;
            *(_DWORD *)(W32GetUserSessionState(v14) + 15304) = a3;
            if ( *(_DWORD *)(W32GetUserSessionState(v15) + 15300) )
            {
              v17 = *(_DWORD *)(W32GetUserSessionState(v16) + 15304);
            }
            else
            {
              LOBYTE(v17) = 0;
            }
            SetConvMode((struct tagTHREADINFO *)v3, v17);
          }
          v18 = *(_QWORD *)(v3 + 480);
          if ( v18 )
          {
            v4 = *(_QWORD *)(v18 + 40);
          }
          v19 = *(__int64 **)(v3 + 512);
          v20 = *v19;
          if ( ((*(_DWORD *)(v3 + 728) | *(_DWORD *)(*v19 + 16)) & 0x800) != 0 )
          {
            xxxCallHook(8LL, *(_QWORD *)a1, v4, 10);
          }
          v21 = *(_DWORD *)(W32GetUserSessionState(v20) + 15304);
          UserSessionState = W32GetUserSessionState(v22);
          NlsKbdSendIMENotification(*(unsigned int *)(UserSessionState + 15300), v21);
        }
      }
    }
  }
}
