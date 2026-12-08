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
  HDC v3; // rdi
  unsigned __int64 v4; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rbx
  __int64 v13; // r14
  struct tagBWL *v14; // rax
  __int64 v15; // rdx
  struct tagBWL *v16; // rbp
  _QWORD *i; // rbx
  __int64 v18; // rax
  struct tagTHREADINFO **v19; // rsi
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rdx
  _DWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // edi
  RECT BugCheckParameter3; // [rsp+50h] [rbp-28h] BYREF

  v3 = (HDC)a2;
  v4 = a2 >> 16;
  LOWORD(v6) = a2;
  if ( (a2 & 0xFFF80000) != 0 || (unsigned __int16)a2 > 3u || a3 )
  {
    return 0LL;
  }
  if ( (_WORD)a2 == 3 )
  {
    v23 = *(_DWORD **)(W32GetUserSessionState(a1, a2) + 21056);
    if ( (*v23 & 0x80u) != 0 )
    {
      return 0LL;
    }
    v25 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 21056);
    if ( (*(_DWORD *)(v25 + 7004) & 0x20) != 0
      || *(int *)(*(_QWORD *)(W32GetUserSessionState(v25, v24) + 21056) + 7004LL) >= 0
      || (GetAppCompatFlags2(1024LL, v26) & 2) != 0 )
    {
      return 0LL;
    }
    LOBYTE(v4) = 3;
    v6 = (unsigned __int16)(((**(_DWORD **)(W32GetUserSessionState(v28, v27) + 21056) & 0x40) != 0) + 1);
    v3 = (HDC)(v6 | 0x30000);
LABEL_10:
    v10 = (unsigned int)(unsigned __int16)v6 - 1;
    if ( (unsigned __int16)v6 == 1 )
    {
      if ( (v4 & 2) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0xB40u, 1);
      }
      if ( (v4 & 1) != 0 )
      {
        SetOrClrWF(1, (struct tagWND *)a1, 0xB80u, 1);
      }
      if ( (v4 & 4) == 0 )
      {
        goto LABEL_16;
      }
      v21 = 1;
    }
    else
    {
      v10 = (unsigned int)(unsigned __int16)v6 - 2;
      if ( (unsigned __int16)v6 != 2 )
      {
        if ( (unsigned __int16)v6 == 3 )
        {
          v29 = **(_DWORD **)(W32GetUserSessionState(v10, v7) + 21056) & 0x40;
          SetOrClrWF(v29 == 0, (struct tagWND *)a1, 0xB80u, 1);
          SetOrClrWF(v29 == 0, (struct tagWND *)a1, 0xB40u, 1);
          v3 = (HDC)((v29 != 0) + 196609LL);
        }
        goto LABEL_16;
      }
      if ( (v4 & 2) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0xB40u, 1);
      }
      if ( (v4 & 1) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0xB80u, 1);
      }
      if ( (v4 & 4) == 0 )
      {
LABEL_16:
        if ( a1[14] )
        {
          UserSessionState = W32GetUserSessionState(v10, v7);
          if ( PtiCurrent() == *(struct tagTHREADINFO **)(UserSessionState + 56048)
            || (v13 = 0LL, PtiCurrent() == *(struct tagTHREADINFO **)(UserSessionState + 56120)) )
          {
            v13 = 1LL;
          }
          v14 = BuildHwndList(a1[14], 2LL, 0LL, 1);
          v16 = v14;
          if ( v14 )
          {
            for ( i = (_QWORD *)((char *)v14 + 32); *i != 1LL; ++i )
            {
              v18 = HMValidateHandleNoSecure(*i, 1);
              v19 = (struct tagTHREADINFO **)v18;
              if ( v18 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, v18);
                if ( v13 )
                {
                  xxxSendMessageCallback(v19, 0x128uLL, v3, 0LL, 0LL, 0LL, 0, 1, 0);
                }
                else
                {
                  xxxSendTransformableMessageTimeout(v19, 296LL, (unsigned __int64)v3, 0LL, 0, 0, 0LL, 1, 1);
                }
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v20);
              }
            }
            FreeHwndList(v16, v15);
          }
        }
        return 0LL;
      }
      v21 = 0;
    }
    SetOrClrWF(v21, (struct tagWND *)a1, 0xB04u, 1);
    goto LABEL_16;
  }
  v8 = *(_DWORD **)(W32GetUserSessionState(a1, a2) + 21056);
  if ( (*v8 & 0x80u) != 0
    || (v9 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 21056), (*(_DWORD *)(v9 + 7004) & 0x20) != 0)
    || *(int *)(*(_QWORD *)(W32GetUserSessionState(v9, v7) + 21056) + 7004LL) >= 0
    || (GetAppCompatFlags2(1024LL, v7) & 2) != 0 )
  {
    LOWORD(v4) = v4 & 0xFFFC;
  }
  if ( (_WORD)v4 )
  {
    goto LABEL_10;
  }
  return 0LL;
}
