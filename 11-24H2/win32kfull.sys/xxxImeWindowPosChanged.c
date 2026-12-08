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
  __int64 v9; // rcx
  __int64 v10; // rsi
  struct tagWND *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagBWL *v16; // rbx
  _QWORD *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 *i; // rax
  __int64 v25; // rdx
  __int64 v26; // r15
  __int16 *v27; // rcx
  __int16 v28; // bx
  ULONG64 *v29; // rax
  __int64 v30; // rcx
  ULONG64 v31; // rcx
  __int64 *v32; // rbx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  unsigned __int16 v35; // ax
  __int64 v36; // rcx
  __int64 UserSessionState; // rbx
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 **v40; // rcx
  __int16 v41; // ax
  __int64 v42; // rdx
  __int64 v43; // rax
  int v44; // ecx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 *v50; // [rsp+68h] [rbp-90h]
  ULONG_PTR BugCheckParameter3; // [rsp+70h] [rbp-88h] BYREF
  __int64 *v52; // [rsp+78h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-70h]
  __int64 v54; // [rsp+90h] [rbp-68h]
  struct tagBWL *v55; // [rsp+98h] [rbp-60h]
  ULONG_PTR v56[11]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned int v57; // [rsp+110h] [rbp+18h]
  __int64 **v58; // [rsp+110h] [rbp+18h]
  int v59; // [rsp+110h] [rbp+18h]
  __int64 v60; // [rsp+110h] [rbp+18h]
  __int64 v61; // [rsp+118h] [rbp+20h]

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
  v53 = v3;
  v8 = (__int64 *)PsGetCurrentThreadWin32Thread(v6, v5);
  if ( v8 )
  {
    v10 = *v8;
  }
  else
  {
    v10 = 0LL;
  }
  v54 = v10;
  if ( v3 )
  {
    v11 = *(struct tagWND **)(v3 + 112);
    v13 = *(_QWORD *)(W32GetUserSessionState(v9) + 50952);
    if ( v13 )
    {
      *(_QWORD *)(W32GetUserSessionState(v12) + 50952) = 0LL;
LABEL_11:
      *(_QWORD *)(v13 + 8) = v13 + 32;
      *(_QWORD *)(v13 + 24) = v10;
      v16 = InternalBuildHwndList((struct tagBWL *)v13, v11, 2);
      v17 = (_QWORD *)*((_QWORD *)v16 + 1);
      if ( (unsigned __int64)v17 >= *((_QWORD *)v16 + 2) )
      {
        Win32FreePool(v16);
        return;
      }
      *v17 = 1LL;
      v18 = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v14);
      if ( v18 )
      {
        v20 = *v18;
      }
      else
      {
        v20 = 0LL;
      }
      *((_QWORD *)v16 + 3) = v20;
      v21 = (__int64 *)PsGetCurrentThreadWin32Thread(v20, v19);
      if ( v21 )
      {
        v22 = *v21;
      }
      else
      {
        v22 = 0LL;
      }
      *((_QWORD *)v16 + 3) = v22;
      v23 = *(_QWORD *)(W32GetUserSessionState(v22) + 50760);
      *(_QWORD *)v16 = v23;
      *(_QWORD *)(W32GetUserSessionState(v23) + 50760) = v16;
      v55 = v16;
      for ( i = (__int64 *)((char *)v16 + 32); ; i = v50 + 1 )
      {
        while ( 1 )
        {
          v50 = i;
          if ( *i == 1
            || (v26 = ValidateHwnd(*i),
                (_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 536), 0, 0) & 1) != 0) )
          {
            FreeHwndList(v55);
            return;
          }
          if ( v26 && *(_QWORD *)(v26 + 16) == v10 )
          {
            if ( (*(_WORD *)(*(_QWORD *)(v26 + 40) + 42LL) & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 938);
            }
            if ( (*(_WORD *)(*(_QWORD *)(v26 + 40) + 42LL) & 0x1000) == 0
              && (v27 = *(__int16 **)(*(_QWORD *)(v26 + 136) + 8LL),
                  v28 = *v27,
                  v28 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v27) + 21056) + 898LL)) )
            {
              v30 = *(_QWORD *)(v26 + 40);
              v29 = *(_DWORD *)(v30 + 248) ? *(ULONG64 **)(v26 + 280) : *(ULONG64 **)(v30 + 296);
            }
            else
            {
              v29 = 0LL;
            }
            if ( v29 )
            {
              break;
            }
          }
LABEL_29:
          i = v50 + 1;
        }
        v31 = MmUserProbeAddress;
        if ( *v29 < MmUserProbeAddress )
        {
          v31 = *v29;
        }
        v61 = *(_QWORD *)(v31 + 16);
        v32 = 0LL;
        v33 = (_QWORD *)PsGetCurrentThreadWin32Thread(v31, v25);
        if ( v33 && *v33 )
        {
          v35 = v61;
        }
        else
        {
          v35 = v61;
        }
        v57 = v35;
        v36 = *(_QWORD *)(W32GetUserSessionState(v34) + 21056);
        if ( (unsigned __int64)v57 < *(_QWORD *)(v36 + 8) )
        {
          break;
        }
LABEL_44:
        if ( !v32 )
        {
          goto LABEL_29;
        }
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v56, v10, v26);
        Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(&BugCheckParameter3, v10, (__int64)v32);
        do
        {
          if ( v32 == (__int64 *)v3 )
          {
            break;
          }
          v42 = *v32;
          v43 = *((_QWORD *)a1 + 5);
          v44 = *((_DWORD *)a1 + 7);
          while ( 1 )
          {
            v59 = --v44;
            if ( v44 < 0 )
            {
              break;
            }
            if ( v42 == *(_QWORD *)v43 )
            {
              if ( (~*(_BYTE *)(v43 + 32) & 3) != 0 )
              {
                xxxSendTransformableMessageTimeout(
                  (const struct tagTHREADINFO **)v26,
                  647LL,
                  6uLL,
                  0LL,
                  0,
                  0,
                  0LL,
                  1u,
                  1);
                v44 = v59;
              }
              break;
            }
            v43 += 168LL;
          }
          if ( v44 >= 0 )
          {
            break;
          }
          v32 = (__int64 *)v32[13];
          v45 = (__int64)v52;
          v60 = (__int64)v52;
          v52 = v32;
          if ( v32 )
          {
            HMLockObject((__int64)v32);
            v45 = v60;
          }
          if ( v45 )
          {
            HMUnlockObject(v45);
          }
        }
        while ( v32 );
        Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v42);
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v56, v46);
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v47);
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v56, v48);
      }
      UserSessionState = W32GetUserSessionState(v36);
      v39 = *(_DWORD *)(W32GetUserSessionState(v38) + 21080) * v57 + *(_QWORD *)(UserSessionState + 21072);
      v40 = (__int64 **)HMPkheFromPhe(v39);
      v58 = v40;
      v41 = WORD1(v61) & 0x7FFF;
      if ( (WORD1(v61) & 0x7FFF) != *(_WORD *)(v39 + 26) && v41 != 0x7FFF )
      {
        if ( v41 || !PsGetCurrentProcessWow64Process(v40) )
        {
LABEL_68:
          v32 = 0LL;
          goto LABEL_44;
        }
        v40 = v58;
      }
      if ( (*(_BYTE *)(v39 + 25) & 1) == 0 && *(_BYTE *)(v39 + 24) == 1 )
      {
        v32 = *v40;
        goto LABEL_44;
      }
      goto LABEL_68;
    }
    v49 = Win32AllocPoolZInit(296LL, 1819767637LL);
    v13 = v49;
    if ( v49 )
    {
      *(_QWORD *)(v49 + 16) = v49 + 280;
      goto LABEL_11;
    }
  }
}
