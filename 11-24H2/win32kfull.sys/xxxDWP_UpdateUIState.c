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
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r14
  struct tagBWL *v18; // rax
  __int64 v19; // rdx
  struct tagBWL *v20; // rbp
  __int64 *i; // rbx
  __int64 v22; // rax
  struct tagTHREADINFO **v23; // rsi
  __int64 v24; // rdx
  int v25; // ecx
  _DWORD *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // edi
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
    v26 = *(_DWORD **)(W32GetUserSessionState(a1) + 21056);
    if ( (*v26 & 0x80u) != 0 )
    {
      return 0LL;
    }
    v27 = *(_QWORD *)(W32GetUserSessionState(v26) + 21056);
    if ( (*(_DWORD *)(v27 + 7004) & 0x20) != 0
      || *(int *)(*(_QWORD *)(W32GetUserSessionState(v27) + 21056) + 7004LL) >= 0
      || (GetAppCompatFlags2(1024LL, v28) & 2) != 0 )
    {
      return 0LL;
    }
    LOBYTE(v4) = 3;
    v6 = (unsigned __int16)(((**(_DWORD **)(W32GetUserSessionState(v29) + 21056) & 0x40) != 0) + 1);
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
      v25 = 1;
    }
    else
    {
      v10 = (unsigned int)(unsigned __int16)v6 - 2;
      if ( (unsigned __int16)v6 != 2 )
      {
        if ( (unsigned __int16)v6 == 3 )
        {
          v30 = **(_DWORD **)(W32GetUserSessionState(v10) + 21056) & 0x40;
          SetOrClrWF(v30 == 0, (struct tagWND *)a1, 0xB80u, 1);
          SetOrClrWF(v30 == 0, (struct tagWND *)a1, 0xB40u, 1);
          v3 = (HDC)((v30 != 0) + 196609LL);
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
          UserSessionState = W32GetUserSessionState(v10);
          if ( PtiCurrent(v14, v13) == *(struct tagTHREADINFO **)(UserSessionState + 56048)
            || (v17 = 0LL, PtiCurrent(v16, v15) == *(struct tagTHREADINFO **)(UserSessionState + 56120)) )
          {
            v17 = 1LL;
          }
          v18 = BuildHwndList(a1[14], 2, 0LL, 1);
          v20 = v18;
          if ( v18 )
          {
            for ( i = (__int64 *)((char *)v18 + 32); *i != 1; ++i )
            {
              LOBYTE(v19) = 1;
              v22 = HMValidateHandleNoSecure(*i, v19);
              v23 = (struct tagTHREADINFO **)v22;
              if ( v22 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, v22);
                if ( v17 )
                {
                  xxxSendMessageCallback(v23, 0x128u, v3, 0LL, 0LL, 0LL, 0, 1, 0);
                }
                else
                {
                  xxxSendTransformableMessageTimeout(v23, 296LL, (unsigned __int64)v3, 0LL, 0, 0, 0LL, 1u, 1);
                }
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v24);
              }
            }
            FreeHwndList(v20);
          }
        }
        return 0LL;
      }
      v25 = 0;
    }
    SetOrClrWF(v25, (struct tagWND *)a1, 0xB04u, 1);
    goto LABEL_16;
  }
  v7 = *(_DWORD **)(W32GetUserSessionState(a1) + 21056);
  if ( (*v7 & 0x80u) != 0
    || (v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056), (*(_DWORD *)(v8 + 7004) & 0x20) != 0)
    || *(int *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 7004LL) >= 0
    || (GetAppCompatFlags2(1024LL, v9) & 2) != 0 )
  {
    LOWORD(v4) = v4 & 0xFFFC;
  }
  if ( (_WORD)v4 )
  {
    goto LABEL_10;
  }
  return 0LL;
}
