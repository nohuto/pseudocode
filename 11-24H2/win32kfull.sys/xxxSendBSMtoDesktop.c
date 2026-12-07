/*
 * XREFs of ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 * Callers:
 *     xxxSendMessageBSM
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     __security_check_cookie
 *     BuildHwndList
 *     CheckForMessageAccessCrossIL
 *     FreeHwndList
 *     IAMThreadAccessGranted
 *     UserSetLastError
 *     ValidateDDEConvPair
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendBSMtoDesktop(
        struct tagWND **a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        struct tagBROADCASTSYSTEMMSGPARAMS *a5,
        int a6)
{
  struct tagBROADCASTSYSTEMMSGPARAMS *v6; // r13
  unsigned int v9; // r14d
  HANDLE v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *i; // rax
  __int64 v15; // r15
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 UserSessionState; // rbx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 *v23; // r12
  __int64 **v24; // rbx
  struct tagTHREADINFO *v25; // r15
  int v26; // r12d
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // ebx
  int v31; // r13d
  unsigned int v32; // ebx
  unsigned int v33; // r15d
  ULONG_PTR *v34; // r9
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  PETHREAD *v38; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v40; // r8
  __int64 v41; // rcx
  int v42; // ebx
  unsigned __int64 v43; // r15
  bool v44; // zf
  const struct tagPROCESSINFO *v45; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v47; // r10
  __int64 *v49; // rcx
  __int64 *v50; // rcx
  __int128 v51; // xmm0
  int v52; // eax
  LastWokenThread *v53; // rcx
  struct tagTHREADINFO *v54; // rax
  int v55; // eax
  void *v56; // rcx
  HANDLE InputBuffer; // [rsp+50h] [rbp-89h] BYREF
  int v58; // [rsp+58h] [rbp-81h]
  unsigned __int64 v59; // [rsp+60h] [rbp-79h]
  __int64 v60; // [rsp+68h] [rbp-71h]
  int v61; // [rsp+70h] [rbp-69h]
  __int64 v62; // [rsp+78h] [rbp-61h]
  HANDLE Handle; // [rsp+80h] [rbp-59h] BYREF
  __int64 v64; // [rsp+88h] [rbp-51h] BYREF
  __int64 v65; // [rsp+90h] [rbp-49h] BYREF
  struct tagBROADCASTSYSTEMMSGPARAMS *v66; // [rsp+98h] [rbp-41h]
  struct tagTHREADINFO *v67; // [rsp+A0h] [rbp-39h]
  struct tagBWL *v68; // [rsp+A8h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v70; // [rsp+C0h] [rbp-19h] BYREF
  int v71; // [rsp+D0h] [rbp-9h]

  v6 = a5;
  v66 = a5;
  v58 = 1;
  v62 = a4;
  v9 = a2;
  v59 = a3;
  v11 = 0LL;
  v67 = PtiCurrent((__int64)a1, a2);
  v70 = 0LL;
  v71 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( v9 - 1024 <= 0xBBFF )
  {
    UserSetLastError(87);
    return 1LL;
  }
  if ( !a6 && (v9 == 295 || v9 == 21 || v9 == 26 || v9 == 29 || v9 == 794) )
  {
    a6 = 1;
  }
  v68 = BuildHwndList(a1[14], 2, 0LL, 1);
  if ( !v68 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)a5 + 1) & 0x90) == 0x80 )
  {
    v53 = *(LastWokenThread **)(W32GetUserSessionState(v13) + 20328);
    if ( a1[3] == v53
      && ((_InterlockedCompareExchange((volatile signed __int32 *)v67 + 134, 0, 0) & 8) != 0
       || CanForceForeground(*((const struct tagPROCESSINFO **)v67 + 58))) )
    {
      LastWokenThread::Clear(v53);
    }
  }
  v60 = 0LL;
  if ( v9 != 537 )
  {
    goto LABEL_14;
  }
  if ( a3 != 32772 )
  {
    v60 = 0LL;
    if ( a3 != 0x8000 )
    {
      goto LABEL_14;
    }
  }
  v44 = *(_DWORD *)(a4 + 4) == 2;
  v60 = 0LL;
  if ( !v44 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a4 + 12) & 0x40000000) != 0 )
  {
    return 0LL;
  }
  v51 = *(_OWORD *)a4;
  v71 = *(_DWORD *)(a4 + 16);
  v52 = HIDWORD(*(_QWORD *)(a4 + 8)) | 0x40000000;
  v60 = 0LL;
  v44 = (*((_DWORD *)a5 + 1) & 0x400) == 0;
  v70 = v51;
  HIDWORD(v70) = v52;
  if ( v44 )
  {
    InputBuffer = 0LL;
    GetProcessLuid(0LL, (__int64)&InputBuffer);
    v60 = 0LL;
    if ( (_DWORD)InputBuffer == luidSystem[0] )
    {
      v12 = HIDWORD(InputBuffer) == luidSystem[1];
      v60 = v12;
    }
  }
LABEL_14:
  for ( i = (__int64 *)((char *)v68 + 32); ; i = (__int64 *)((char *)Handle + 8) )
  {
    v15 = *i;
    Handle = i;
    if ( v15 == 1 )
    {
      v32 = v58;
      goto LABEL_81;
    }
    v61 = 0;
    v16 = 0LL;
    PsGetCurrentThreadWin32Thread(1LL, v12);
    v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v15 < *(_QWORD *)(v18 + 8) )
    {
      UserSessionState = W32GetUserSessionState(v18);
      v21 = *(_DWORD *)(W32GetUserSessionState(v20) + 21080) * (unsigned int)(unsigned __int16)v15
          + *(_QWORD *)(UserSessionState + 21072);
      v23 = (__int64 *)HMPkheFromPhe(v21);
      LOWORD(v15) = WORD1(v15) & 0x7FFF;
      if ( ((WORD1(v15) & 0x7FFF) == *(_WORD *)(v21 + 26)
         || (_WORD)v15 == 0x7FFF
         || !(_WORD)v15 && PsGetCurrentProcessWow64Process(v22))
        && (*(_BYTE *)(v21 + 25) & 1) == 0
        && *(_BYTE *)(v21 + 24) == 1 )
      {
        v16 = *v23;
      }
    }
    if ( v16 )
    {
      v12 = *((unsigned int *)v6 + 1);
      v24 = (__int64 **)(v16 + 16);
      v25 = v67;
      if ( (v12 & 2) == 0 || (*v24)[59] != *((_QWORD *)v67 + 59) )
      {
        if ( (v12 & 0x400) == 0
          || (v50 = *v24, v64 = 0LL, (int)GetProcessLuid(*v50, (__int64)&v64) >= 0) && *((_QWORD *)v6 + 4) == v64 )
        {
          v26 = 1;
          if ( v60 == 1 )
          {
            v49 = *v24;
            InputBuffer = 0LL;
            if ( (int)GetProcessLuid(*v49, (__int64)&InputBuffer) < 0 )
            {
              continue;
            }
            if ( (HANDLE)__PAIR64__(luidSystem[1], luidSystem[0]) != InputBuffer )
            {
              v61 = 1;
            }
          }
          v27 = *(_WORD *)(*(_QWORD *)(v16 + 40) + 42LL) & 0x2FFF;
          if ( (_DWORD)v27 != 668 )
          {
            v12 = *(unsigned __int16 *)(W32GetUserSessionState(v27) + 42530);
            if ( (_WORD)v12 != **(_WORD **)(*(_QWORD *)(v16 + 136) + 8LL) )
            {
              break;
            }
          }
        }
      }
    }
LABEL_48:
    ;
  }
  BugCheckParameter3[0] = *((_QWORD *)v25 + 57);
  *((_QWORD *)v25 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = v16;
  HMLockObject(v16);
  v30 = *((_DWORD *)v6 + 1);
  if ( (v30 & 0x10) != 0 )
  {
    v42 = a6;
    if ( v9 >= 0x3E0 )
    {
      v43 = v59;
      if ( v9 <= 0x3E8 && (unsigned int)ValidateDDEConvPair(v59, (struct tagWND *)v16) )
      {
        v42 = 1;
      }
    }
    else
    {
      if ( v9 == 274 && v59 == 61488 )
      {
        v54 = PtiCurrent(v29, v28);
        LOBYTE(v55) = IAMThreadAccessGranted(v54);
        if ( v55 )
        {
          v42 = 1;
        }
      }
      v43 = v59;
    }
    if ( v16 == -1 || v42 )
    {
      goto LABEL_54;
    }
    v45 = *(const struct tagPROCESSINFO **)(*(_QWORD *)(v16 + 16) + 464LL);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v29);
    v47 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v47 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( (unsigned int)CheckForMessageAccessCrossIL(v47, v45, (struct tagWND *)v16, v9, v43, v62) )
    {
LABEL_54:
      _PostTransformableMessageExtended((struct tagWND *)v16, v9, v43, v62, 0LL, 1);
    }
    goto LABEL_44;
  }
  if ( (v30 & 0x100) != 0 )
  {
    xxxSendNotifyMessage((struct tagTHREADINFO **)v16, v9, (HDC)v59, (struct _LARGE_STRING *)v62, a6);
    goto LABEL_44;
  }
  if ( (v30 & 0x20000000) != 0 )
  {
    SendNotifyMessageAlways((AtomicExecutionCheck *)v16, v9, v59, v62, (a6 != 0) + 2);
LABEL_44:
    CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v37, v36);
    if ( CurrentThreadWin32Thread )
    {
      v40 = *CurrentThreadWin32Thread;
    }
    else
    {
      v40 = 0LL;
    }
    v41 = *(_QWORD *)(v40 + 456);
    if ( (ULONG_PTR *)v41 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v40, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v40 + 456) = *(_QWORD *)v41;
    HMUnlockObject(*(_QWORD *)(v41 + 8));
    goto LABEL_48;
  }
  v65 = 0LL;
  v31 = v30 & 8;
  InputBuffer = 0LL;
  v32 = v30 & 0x20;
  if ( v9 != 536 || v59 != 4 )
  {
    v26 = 0;
  }
  if ( v31 )
  {
    v33 = v26 != 0 ? 2000 : 5000;
  }
  else
  {
    v33 = 0;
  }
  if ( v26 )
  {
    InputBuffer = PsGetThreadProcessId(**(PETHREAD **)(v16 + 16));
    ZwPowerInformation(TraceApplicationPowerMessage, &InputBuffer, 8u, 0LL, 0);
  }
  v34 = (ULONG_PTR *)&v70;
  if ( !v61 )
  {
    v34 = (ULONG_PTR *)v62;
  }
  v35 = xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)v16,
          v9,
          v59,
          v34,
          (v31 != 0 ? 2 : 0) | (*((_DWORD *)v66 + 1) >> 3) & 8u,
          v33,
          (unsigned __int64 *)&v65,
          a6,
          1);
  v6 = v66;
  if ( v35 )
  {
    if ( (*((_DWORD *)v66 + 1) & 1) == 0 )
    {
      v32 = v58;
      goto LABEL_41;
    }
    v32 = 0;
    if ( v9 == 17 )
    {
      v44 = v65 == 0;
    }
    else
    {
      v44 = v65 == 1112363332;
    }
    LOBYTE(v32) = !v44;
  }
  v58 = v32;
LABEL_41:
  if ( v26 )
  {
    v38 = *(PETHREAD **)(v16 + 16);
    InputBuffer = 0LL;
    InputBuffer = PsGetThreadProcessId(*v38);
    ZwPowerInformation(TraceApplicationPowerMessageEnd, &InputBuffer, 8u, 0LL, 0);
  }
  if ( v32 )
  {
    goto LABEL_44;
  }
  v44 = (*((_DWORD *)v6 + 1) & 0x200) == 0;
  *((_QWORD *)v6 + 3) = *(_QWORD *)v16;
  if ( !v44 )
  {
    v56 = *(void **)(v16 + 24);
    Handle = 0LL;
    if ( v56 )
    {
      ObOpenObjectByPointer(v56, 0, 0LL, 0x1F0003u, 0LL, 1, &Handle);
      v11 = Handle;
    }
    *((_QWORD *)v6 + 2) = v11;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v36);
LABEL_81:
  FreeHwndList(v68);
  return v32;
}
