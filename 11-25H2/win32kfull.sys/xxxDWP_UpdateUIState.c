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
  __int64 v6; // rdx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v12; // r14
  struct tagBWL *v13; // rax
  __int64 v14; // rdx
  struct tagBWL *v15; // rbp
  _QWORD *i; // rbx
  __int64 v17; // rax
  struct tagWND *v18; // rsi
  __int64 v19; // rdx
  int v20; // ecx
  __int64 v21; // rdx
  _DWORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // edi
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF

  v3 = a2 >> 16;
  v5 = a2;
  if ( (a2 & 0xFFF80000) != 0 || (unsigned __int16)a2 > 3u || a3 )
  {
    return 0LL;
  }
  if ( (_WORD)a2 == 3 )
  {
    v22 = *(_DWORD **)(W32GetUserSessionState(a1, a2) + 21056);
    if ( (*v22 & 0x80u) != 0 )
    {
      return 0LL;
    }
    v24 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 21056);
    if ( (*(_DWORD *)(v24 + 7004) & 0x20) != 0
      || *(int *)(*(_QWORD *)(W32GetUserSessionState(v24, v23) + 21056) + 7004LL) >= 0
      || (GetAppCompatFlags2(1024LL, v25) & 2) != 0 )
    {
      return 0LL;
    }
    LOBYTE(v3) = 3;
    v5 = ((**(_DWORD **)(W32GetUserSessionState(v27, v26) + 21056) & 0x40) != 0) + 1;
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
      v20 = 1;
    }
    else
    {
      v9 = (unsigned int)v5 - 2;
      if ( v5 != 2 )
      {
        if ( v5 == 3 )
        {
          v28 = **(_DWORD **)(W32GetUserSessionState(v9, v6) + 21056) & 0x40;
          SetOrClrWF(v28 == 0, (struct tagWND *)a1, 0xB80u, 1);
          SetOrClrWF(v28 == 0, (struct tagWND *)a1, 0xB40u, 1);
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
          UserSessionState = W32GetUserSessionState(v9, v6);
          if ( PtiCurrent() == *(struct tagTHREADINFO **)(UserSessionState + 56048)
            || (v12 = 0LL, PtiCurrent() == *(struct tagTHREADINFO **)(UserSessionState + 56120)) )
          {
            v12 = 1LL;
          }
          v13 = BuildHwndList(a1[14], 2LL, 0LL, 1);
          v15 = v13;
          if ( v13 )
          {
            for ( i = (_QWORD *)((char *)v13 + 32); *i != 1LL; ++i )
            {
              v17 = HMValidateHandleNoSecure(*i, 1);
              v18 = (struct tagWND *)v17;
              if ( v17 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v17);
                if ( v12 )
                {
                  xxxSendMessageCallback(v18, 0x128u, 0LL, 0LL, 0, 1, 0);
                }
                else
                {
                  xxxSendTransformableMessageTimeout(v18, 0x128u, 0, 0, 0LL, 1, 1);
                }
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
              }
            }
            FreeHwndList(v15, v14);
          }
        }
        return 0LL;
      }
      v20 = 0;
    }
    SetOrClrWF(v20, (struct tagWND *)a1, 0xB04u, 1);
    goto LABEL_16;
  }
  v7 = *(_DWORD **)(W32GetUserSessionState(a1, a2) + 21056);
  if ( (*v7 & 0x80u) != 0
    || (v8 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056), (*(_DWORD *)(v8 + 7004) & 0x20) != 0)
    || *(int *)(*(_QWORD *)(W32GetUserSessionState(v8, v6) + 21056) + 7004LL) >= 0
    || (GetAppCompatFlags2(1024LL, v6) & 2) != 0 )
  {
    LOWORD(v3) = v3 & 0xFFFC;
  }
  if ( (_WORD)v3 )
  {
    goto LABEL_10;
  }
  return 0LL;
}
