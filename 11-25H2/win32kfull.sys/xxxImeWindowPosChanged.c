/*
 * XREFs of ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     FreeHwndList
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxImeWindowPosChanged(struct tagSMWP *a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  struct tagWND *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagBWL *v18; // rbx
  _QWORD *v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 *i; // rax
  __int64 v30; // r15
  __int16 *v31; // rcx
  __int16 v32; // bx
  ULONG64 *v33; // rax
  __int64 v34; // rcx
  ULONG64 v35; // rcx
  __int64 *v36; // rbx
  _QWORD *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int16 v40; // ax
  __int64 v41; // rcx
  __int64 UserSessionState; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 **v46; // rcx
  __int16 v47; // ax
  __int64 v48; // rdx
  __int64 v49; // rax
  int v50; // ecx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 *v55; // [rsp+68h] [rbp-90h]
  ULONG_PTR BugCheckParameter3; // [rsp+70h] [rbp-88h] BYREF
  __int64 *v57; // [rsp+78h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-70h]
  __int64 v59; // [rsp+90h] [rbp-68h]
  struct tagBWL *v60; // [rsp+98h] [rbp-60h]
  ULONG_PTR v61[11]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned int v62; // [rsp+110h] [rbp+18h]
  __int64 **v63; // [rsp+110h] [rbp+18h]
  int v64; // [rsp+110h] [rbp+18h]
  __int64 v65; // [rsp+110h] [rbp+18h]
  __int64 v66; // [rsp+118h] [rbp+20h]

  v3 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6 = *(_QWORD *)(v7 + 512);
    if ( v6 )
    {
      v3 = *(_QWORD *)(v6 + 24);
    }
  }
  v58 = v3;
  v8 = (__int64 *)PsGetCurrentThreadWin32Thread(v6, v5);
  if ( v8 )
  {
    v11 = *v8;
  }
  else
  {
    v11 = 0LL;
  }
  v59 = v11;
  if ( v3 )
  {
    v12 = *(struct tagWND **)(v3 + 112);
    v15 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 50952);
    if ( v15 )
    {
      *(_QWORD *)(W32GetUserSessionState(v14, v13) + 50952) = 0LL;
LABEL_11:
      *(_QWORD *)(v15 + 8) = v15 + 32;
      *(_QWORD *)(v15 + 24) = v11;
      v18 = InternalBuildHwndList((struct tagBWL *)v15, v12, 2);
      v19 = (_QWORD *)*((_QWORD *)v18 + 1);
      if ( (unsigned __int64)v19 >= *((_QWORD *)v18 + 2) )
      {
        Win32FreePool(v18);
        return;
      }
      *v19 = 1LL;
      v20 = (__int64 *)PsGetCurrentThreadWin32Thread(v17, v16);
      if ( v20 )
      {
        v22 = *v20;
      }
      else
      {
        v22 = 0LL;
      }
      *((_QWORD *)v18 + 3) = v22;
      v23 = (__int64 *)PsGetCurrentThreadWin32Thread(v22, v21);
      if ( v23 )
      {
        v25 = *v23;
      }
      else
      {
        v25 = 0LL;
      }
      *((_QWORD *)v18 + 3) = v25;
      v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 50760);
      *(_QWORD *)v18 = v26;
      *(_QWORD *)(W32GetUserSessionState(v26, v27) + 50760) = v18;
      v60 = v18;
      for ( i = (__int64 *)((char *)v18 + 32); ; i = v55 + 1 )
      {
        while ( 1 )
        {
          v55 = i;
          if ( *i == 1
            || (v30 = ValidateHwnd(*i),
                (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 1) != 0) )
          {
            FreeHwndList(v60, v28);
            return;
          }
          if ( v30 && *(_QWORD *)(v30 + 16) == v11 )
          {
            if ( (*(_WORD *)(*(_QWORD *)(v30 + 40) + 42LL) & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 939);
            }
            if ( (*(_WORD *)(*(_QWORD *)(v30 + 40) + 42LL) & 0x1000) == 0
              && (v31 = *(__int16 **)(*(_QWORD *)(v30 + 136) + 8LL),
                  v32 = *v31,
                  v32 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v28) + 21056) + 898LL)) )
            {
              v34 = *(_QWORD *)(v30 + 40);
              v33 = *(_DWORD *)(v34 + 248) ? *(ULONG64 **)(v30 + 280) : *(ULONG64 **)(v34 + 296);
            }
            else
            {
              v33 = 0LL;
            }
            if ( v33 )
            {
              break;
            }
          }
LABEL_29:
          i = v55 + 1;
        }
        v35 = MmUserProbeAddress;
        if ( *v33 < MmUserProbeAddress )
        {
          v35 = *v33;
        }
        v66 = *(_QWORD *)(v35 + 16);
        v36 = 0LL;
        v37 = (_QWORD *)PsGetCurrentThreadWin32Thread(v35, v28);
        if ( v37 && *v37 )
        {
          v40 = v66;
        }
        else
        {
          v40 = v66;
        }
        v62 = v40;
        v41 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 21056);
        if ( (unsigned __int64)v62 < *(_QWORD *)(v41 + 8) )
        {
          break;
        }
LABEL_44:
        if ( !v36 )
        {
          goto LABEL_29;
        }
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v61, v11, v30);
        Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(&BugCheckParameter3, v11, (__int64)v36);
        do
        {
          if ( v36 == (__int64 *)v3 )
          {
            break;
          }
          v48 = *v36;
          v49 = *((_QWORD *)a1 + 5);
          v50 = *((_DWORD *)a1 + 7);
          while ( 1 )
          {
            v64 = --v50;
            if ( v50 < 0 )
            {
              break;
            }
            if ( v48 == *(_QWORD *)v49 )
            {
              if ( (~*(_BYTE *)(v49 + 32) & 3) != 0 )
              {
                xxxSendTransformableMessageTimeout(
                  (const struct tagTHREADINFO **)v30,
                  647LL,
                  6uLL,
                  0LL,
                  0,
                  0,
                  0LL,
                  1,
                  1);
                v50 = v64;
              }
              break;
            }
            v49 += 168LL;
          }
          if ( v50 >= 0 )
          {
            break;
          }
          v36 = (__int64 *)v36[13];
          v51 = (__int64)v57;
          v65 = (__int64)v57;
          v57 = v36;
          if ( v36 )
          {
            HMLockObject((__int64)v36);
            v51 = v65;
          }
          if ( v51 )
          {
            HMUnlockObject(v51);
          }
        }
        while ( v36 );
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v48);
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v61, v52);
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3);
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v61, v53);
      }
      UserSessionState = W32GetUserSessionState(v41, v28);
      v45 = *(_DWORD *)(W32GetUserSessionState(v44, v43) + 21080) * v62 + *(_QWORD *)(UserSessionState + 21072);
      v46 = (__int64 **)HMPkheFromPhe(v45);
      v63 = v46;
      v28 = 0x7FFFLL;
      v47 = WORD1(v66) & 0x7FFF;
      if ( (WORD1(v66) & 0x7FFF) != *(_WORD *)(v45 + 26) && v47 != 0x7FFF )
      {
        if ( v47 || !PsGetCurrentProcessWow64Process(v46) )
        {
LABEL_68:
          v36 = 0LL;
          goto LABEL_44;
        }
        v46 = v63;
      }
      if ( (*(_BYTE *)(v45 + 25) & 1) == 0 && *(_BYTE *)(v45 + 24) == 1 )
      {
        v36 = *v46;
        goto LABEL_44;
      }
      goto LABEL_68;
    }
    v54 = Win32AllocPoolZInit(296LL, 1819767637LL);
    v15 = v54;
    if ( v54 )
    {
      *(_QWORD *)(v54 + 16) = v54 + 280;
      goto LABEL_11;
    }
  }
}
