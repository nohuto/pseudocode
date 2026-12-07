/*
 * XREFs of xxxDWP_UpdateUIState
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     BuildHwndList
 *     FreeHwndList
 *     GetAppCompatFlags2
 *     HMValidateHandleNoSecure
 *     SetOrClrWF
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxDWP_UpdateUIState(struct tagWND **a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int16 v5; // bp
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r14
  struct tagBWL *v17; // rax
  __int64 v18; // rdx
  struct tagBWL *v19; // rbp
  __int64 *i; // rbx
  __int64 v21; // rax
  struct tagWND *v22; // rsi
  __int64 v23; // rdx
  int v24; // ecx
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // edi
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v3 = a2 >> 16;
  v5 = a2;
  if ( (a2 & 0xFFF80000) != 0 || (unsigned __int16)a2 > 3u || a3 )
  {
    return 0LL;
  }
  if ( (_WORD)a2 == 3 )
  {
    v25 = *(_DWORD **)(W32GetUserSessionState(a1) + 21056);
    if ( (*v25 & 0x80u) != 0 )
    {
      return 0LL;
    }
    v26 = *(_QWORD *)(W32GetUserSessionState(v25) + 21056);
    if ( (*(_DWORD *)(v26 + 7004) & 0x20) != 0
      || *(int *)(*(_QWORD *)(W32GetUserSessionState(v26) + 21056) + 7004LL) >= 0
      || (GetAppCompatFlags2(1024LL, v27) & 2) != 0 )
    {
      return 0LL;
    }
    LOBYTE(v3) = 3;
    v5 = ((**(_DWORD **)(W32GetUserSessionState(v28) + 21056) & 0x40) != 0) + 1;
LABEL_10:
    v9 = (unsigned int)v5 - 1;
    if ( v5 == 1 )
    {
      if ( (v3 & 2) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0xB40u, 1);
      }
      if ( (v3 & 1) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0xB80u, 1);
      }
      if ( (v3 & 4) == 0 )
      {
        goto LABEL_16;
      }
      v24 = 1;
    }
    else
    {
      v9 = (unsigned int)v5 - 2;
      if ( v5 != 2 )
      {
        if ( v5 == 3 )
        {
          v29 = **(_DWORD **)(W32GetUserSessionState(v9) + 21056) & 0x40;
          SetOrClrWF(v29 == 0, (struct tagWND *)a1, 0xB80u, 1);
          SetOrClrWF(v29 == 0, (struct tagWND *)a1, 0xB40u, 1);
        }
        goto LABEL_16;
      }
      if ( (v3 & 2) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0xB40u, 1);
      }
      if ( (v3 & 1) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0xB80u, 1);
      }
      if ( (v3 & 4) == 0 )
      {
LABEL_16:
        if ( a1[14] )
        {
          UserSessionState = W32GetUserSessionState(v9);
          if ( PtiCurrent(v13, v12) == *(struct tagTHREADINFO **)(UserSessionState + 56048)
            || (v16 = 0LL, PtiCurrent(v15, v14) == *(struct tagTHREADINFO **)(UserSessionState + 56120)) )
          {
            v16 = 1LL;
          }
          v17 = BuildHwndList(a1[14], 2, 0LL, 1);
          v19 = v17;
          if ( v17 )
          {
            for ( i = (__int64 *)((char *)v17 + 32); *i != 1; ++i )
            {
              LOBYTE(v18) = 1;
              v21 = HMValidateHandleNoSecure(*i, v18);
              v22 = (struct tagWND *)v21;
              if ( v21 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v21);
                if ( v16 )
                {
                  xxxSendMessageCallback(v22, 0x128u, 0LL, 0, 0, 1, 0);
                }
                else
                {
                  xxxSendTransformableMessageTimeout(v22, 0x128u, 0, 0, 0LL, 1, 1);
                }
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v23);
              }
            }
            FreeHwndList(v19);
          }
        }
        return 0LL;
      }
      v24 = 0;
    }
    SetOrClrWF(v24, (struct tagWND *)a1, 0xB04u, 1);
    goto LABEL_16;
  }
  v6 = *(_DWORD **)(W32GetUserSessionState(a1) + 21056);
  if ( (*v6 & 0x80u) != 0
    || (v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056), (*(_DWORD *)(v7 + 7004) & 0x20) != 0)
    || *(int *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 7004LL) >= 0
    || (GetAppCompatFlags2(1024LL, v8) & 2) != 0 )
  {
    LOWORD(v3) = v3 & 0xFFFC;
  }
  if ( (_WORD)v3 )
  {
    goto LABEL_10;
  }
  return 0LL;
}
