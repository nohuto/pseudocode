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
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        struct tagBROADCASTSYSTEMMSGPARAMS *a5,
        int a6)
{
  struct tagBROADCASTSYSTEMMSGPARAMS *v6; // r13
  HANDLE v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *i; // rax
  __int64 v15; // r15
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 UserSessionState; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 *v25; // r12
  __int64 **v26; // rbx
  struct tagTHREADINFO *v27; // r15
  int v28; // r12d
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // ebx
  int v32; // r13d
  unsigned int v33; // ebx
  unsigned int v34; // r15d
  ULONG_PTR *v35; // r9
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  PETHREAD *v39; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v41; // r8
  __int64 v42; // rcx
  int v43; // ebx
  unsigned __int64 v44; // r15
  bool v45; // zf
  const struct tagPROCESSINFO *v46; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v48; // r10
  __int64 *v50; // rcx
  __int64 *v51; // rcx
  __int128 v52; // xmm0
  int v53; // eax
  LastWokenThread *v54; // rcx
  const struct tagTHREADINFO *v55; // rax
  __int64 v56; // rdx
  int v57; // eax
  void *v58; // rcx
  HANDLE InputBuffer; // [rsp+50h] [rbp-89h] BYREF
  int v60; // [rsp+58h] [rbp-81h]
  unsigned __int64 v61; // [rsp+60h] [rbp-79h]
  __int64 v62; // [rsp+68h] [rbp-71h]
  int v63; // [rsp+70h] [rbp-69h]
  __int64 v64; // [rsp+78h] [rbp-61h]
  HANDLE Handle; // [rsp+80h] [rbp-59h] BYREF
  __int64 v66; // [rsp+88h] [rbp-51h] BYREF
  __int64 v67; // [rsp+90h] [rbp-49h] BYREF
  struct tagBROADCASTSYSTEMMSGPARAMS *v68; // [rsp+98h] [rbp-41h]
  struct tagTHREADINFO *v69; // [rsp+A0h] [rbp-39h]
  struct tagBWL *v70; // [rsp+A8h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v72; // [rsp+C0h] [rbp-19h] BYREF
  int v73; // [rsp+D0h] [rbp-9h]

  v6 = a5;
  v68 = a5;
  v60 = 1;
  v64 = a4;
  v61 = a3;
  v11 = 0LL;
  v69 = PtiCurrent();
  v72 = 0LL;
  v73 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a2 - 1024 <= 0xBBFF )
  {
    UserSetLastError(87);
    return 1LL;
  }
  if ( !a6 && (a2 == 295 || a2 == 21 || a2 == 26 || a2 == 29 || a2 == 794) )
  {
    a6 = 1;
  }
  v70 = BuildHwndList(a1[14], 2LL, 0LL, 1);
  if ( !v70 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)a5 + 1) & 0x90) == 0x80 )
  {
    v54 = *(LastWokenThread **)(W32GetUserSessionState(v13, v12) + 20328);
    if ( a1[3] == v54
      && ((_InterlockedCompareExchange((volatile signed __int32 *)v69 + 134, 0, 0) & 8) != 0
       || CanForceForeground(*((const struct tagPROCESSINFO **)v69 + 58), v12)) )
    {
      LastWokenThread::Clear(v54);
    }
  }
  v62 = 0LL;
  if ( a2 != 537 )
  {
    goto LABEL_14;
  }
  if ( a3 != 32772 )
  {
    v62 = 0LL;
    if ( a3 != 0x8000 )
    {
      goto LABEL_14;
    }
  }
  v45 = *(_DWORD *)(a4 + 4) == 2;
  v62 = 0LL;
  if ( !v45 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a4 + 12) & 0x40000000) != 0 )
  {
    return 0LL;
  }
  v52 = *(_OWORD *)a4;
  v73 = *(_DWORD *)(a4 + 16);
  v53 = HIDWORD(*(_QWORD *)(a4 + 8)) | 0x40000000;
  v62 = 0LL;
  v45 = (*((_DWORD *)a5 + 1) & 0x400) == 0;
  v72 = v52;
  HIDWORD(v72) = v53;
  if ( v45 )
  {
    InputBuffer = 0LL;
    GetProcessLuid(0LL, (__int64)&InputBuffer);
    v62 = 0LL;
    if ( (_DWORD)InputBuffer == luidSystem[0] )
    {
      v12 = HIDWORD(InputBuffer) == luidSystem[1];
      v62 = v12;
    }
  }
LABEL_14:
  for ( i = (__int64 *)((char *)v70 + 32); ; i = (__int64 *)((char *)Handle + 8) )
  {
    v15 = *i;
    Handle = i;
    if ( v15 == 1 )
    {
      v33 = v60;
      goto LABEL_81;
    }
    v63 = 0;
    v16 = 0LL;
    PsGetCurrentThreadWin32Thread(1LL, v12);
    v19 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 21056);
    if ( (unsigned __int64)(unsigned __int16)v15 < *(_QWORD *)(v19 + 8) )
    {
      UserSessionState = W32GetUserSessionState(v19, v12);
      v23 = *(_DWORD *)(W32GetUserSessionState(v22, v21) + 21080) * (unsigned int)(unsigned __int16)v15
          + *(_QWORD *)(UserSessionState + 21072);
      v25 = (__int64 *)HMPkheFromPhe(v23);
      LOWORD(v15) = WORD1(v15) & 0x7FFF;
      if ( ((WORD1(v15) & 0x7FFF) == *(_WORD *)(v23 + 26)
         || (_WORD)v15 == 0x7FFF
         || !(_WORD)v15 && PsGetCurrentProcessWow64Process(v24))
        && (*(_BYTE *)(v23 + 25) & 1) == 0
        && *(_BYTE *)(v23 + 24) == 1 )
      {
        v16 = *v25;
      }
    }
    if ( v16 )
    {
      v12 = *((unsigned int *)v6 + 1);
      v26 = (__int64 **)(v16 + 16);
      v27 = v69;
      if ( (v12 & 2) == 0 || (*v26)[59] != *((_QWORD *)v69 + 59) )
      {
        if ( (v12 & 0x400) == 0
          || (v51 = *v26, v66 = 0LL, (int)GetProcessLuid(*v51, (__int64)&v66) >= 0) && *((_QWORD *)v6 + 4) == v66 )
        {
          v28 = 1;
          if ( v62 == 1 )
          {
            v50 = *v26;
            InputBuffer = 0LL;
            if ( (int)GetProcessLuid(*v50, (__int64)&InputBuffer) < 0 )
            {
              continue;
            }
            if ( (HANDLE)__PAIR64__(luidSystem[1], luidSystem[0]) != InputBuffer )
            {
              v63 = 1;
            }
          }
          v29 = *(_WORD *)(*(_QWORD *)(v16 + 40) + 42LL) & 0x2FFF;
          if ( (_DWORD)v29 != 668 )
          {
            v12 = *(unsigned __int16 *)(W32GetUserSessionState(v29, v12) + 42530);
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
  BugCheckParameter3[0] = *((_QWORD *)v27 + 57);
  *((_QWORD *)v27 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = v16;
  HMLockObject(v16);
  v31 = *((_DWORD *)v6 + 1);
  if ( (v31 & 0x10) != 0 )
  {
    v43 = a6;
    if ( a2 >= 0x3E0 )
    {
      v44 = v61;
      if ( a2 <= 0x3E8 && (unsigned int)ValidateDDEConvPair(v61, (struct tagWND *)v16) )
      {
        v43 = 1;
      }
    }
    else
    {
      if ( a2 == 274 && v61 == 61488 )
      {
        v55 = PtiCurrent();
        LOBYTE(v57) = IAMThreadAccessGranted(v55, v56);
        if ( v57 )
        {
          v43 = 1;
        }
      }
      v44 = v61;
    }
    if ( v16 == -1 || v43 )
    {
      goto LABEL_54;
    }
    v46 = *(const struct tagPROCESSINFO **)(*(_QWORD *)(v16 + 16) + 464LL);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v30);
    v48 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v48 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( (unsigned int)CheckForMessageAccessCrossIL(v48, v46, (struct tagWND *)v16, a2, v44, v64) )
    {
LABEL_54:
      _PostTransformableMessageExtended((struct tagWND *)v16, a2, v44, v64, 0LL, 1);
    }
    goto LABEL_44;
  }
  if ( (v31 & 0x100) != 0 )
  {
    xxxSendNotifyMessage((struct tagTHREADINFO **)v16, a2, (HDC)v61, (struct _LARGE_STRING *)v64, a6);
    goto LABEL_44;
  }
  if ( (v31 & 0x20000000) != 0 )
  {
    SendNotifyMessageAlways((struct tagWND *)v16, a2, v61, v64, (a6 != 0) + 2);
LABEL_44:
    CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v38, v37);
    if ( CurrentThreadWin32Thread )
    {
      v41 = *CurrentThreadWin32Thread;
    }
    else
    {
      v41 = 0LL;
    }
    v42 = *(_QWORD *)(v41 + 456);
    if ( (ULONG_PTR *)v42 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v41, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v41 + 456) = *(_QWORD *)v42;
    HMUnlockObject(*(_QWORD *)(v42 + 8));
    goto LABEL_48;
  }
  v67 = 0LL;
  v32 = v31 & 8;
  InputBuffer = 0LL;
  v33 = v31 & 0x20;
  if ( a2 != 536 || v61 != 4 )
  {
    v28 = 0;
  }
  if ( v32 )
  {
    v34 = v28 != 0 ? 2000 : 5000;
  }
  else
  {
    v34 = 0;
  }
  if ( v28 )
  {
    InputBuffer = PsGetThreadProcessId(**(PETHREAD **)(v16 + 16));
    ZwPowerInformation(TraceApplicationPowerMessage, &InputBuffer, 8u, 0LL, 0);
  }
  v35 = (ULONG_PTR *)&v72;
  if ( !v63 )
  {
    v35 = (ULONG_PTR *)v64;
  }
  v36 = xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)v16,
          a2,
          v61,
          v35,
          (v32 != 0 ? 2 : 0) | (*((_DWORD *)v68 + 1) >> 3) & 8u,
          v34,
          (unsigned __int64 *)&v67,
          a6,
          1);
  v6 = v68;
  if ( v36 )
  {
    if ( (*((_DWORD *)v68 + 1) & 1) == 0 )
    {
      v33 = v60;
      goto LABEL_41;
    }
    v33 = 0;
    if ( a2 == 17 )
    {
      v45 = v67 == 0;
    }
    else
    {
      v45 = v67 == 1112363332;
    }
    LOBYTE(v33) = !v45;
  }
  v60 = v33;
LABEL_41:
  if ( v28 )
  {
    v39 = *(PETHREAD **)(v16 + 16);
    InputBuffer = 0LL;
    InputBuffer = PsGetThreadProcessId(*v39);
    ZwPowerInformation(TraceApplicationPowerMessageEnd, &InputBuffer, 8u, 0LL, 0);
  }
  if ( v33 )
  {
    goto LABEL_44;
  }
  v45 = (*((_DWORD *)v6 + 1) & 0x200) == 0;
  *((_QWORD *)v6 + 3) = *(_QWORD *)v16;
  if ( !v45 )
  {
    v58 = *(void **)(v16 + 24);
    Handle = 0LL;
    if ( v58 )
    {
      ObOpenObjectByPointer(v58, 0, 0LL, 0x1F0003u, 0LL, 1, &Handle);
      v11 = Handle;
    }
    *((_QWORD *)v6 + 2) = v11;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v37);
LABEL_81:
  FreeHwndList(v70, v12);
  return v33;
}
