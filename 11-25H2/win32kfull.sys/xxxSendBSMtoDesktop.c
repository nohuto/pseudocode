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
  const struct tagTHREADINFO *v54; // rax
  __int64 v55; // rdx
  int v56; // eax
  void *v57; // rcx
  HANDLE InputBuffer; // [rsp+50h] [rbp-89h] BYREF
  int v59; // [rsp+58h] [rbp-81h]
  unsigned __int64 v60; // [rsp+60h] [rbp-79h]
  __int64 v61; // [rsp+68h] [rbp-71h]
  int v62; // [rsp+70h] [rbp-69h]
  __int64 v63; // [rsp+78h] [rbp-61h]
  HANDLE Handle; // [rsp+80h] [rbp-59h] BYREF
  __int64 v65; // [rsp+88h] [rbp-51h] BYREF
  __int64 v66; // [rsp+90h] [rbp-49h] BYREF
  struct tagBROADCASTSYSTEMMSGPARAMS *v67; // [rsp+98h] [rbp-41h]
  struct tagTHREADINFO *v68; // [rsp+A0h] [rbp-39h]
  struct tagBWL *v69; // [rsp+A8h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v71; // [rsp+C0h] [rbp-19h] BYREF
  int v72; // [rsp+D0h] [rbp-9h]

  v6 = a5;
  v67 = a5;
  v59 = 1;
  v63 = a4;
  v60 = a3;
  v11 = 0LL;
  v68 = PtiCurrent();
  v71 = 0LL;
  v72 = 0;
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
  v69 = BuildHwndList(a1[14], 2LL, 0LL, 1);
  if ( !v69 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)a5 + 1) & 0x90) == 0x80 )
  {
    v53 = *(LastWokenThread **)(W32GetUserSessionState(v13, v12) + 20328);
    if ( a1[3] == v53
      && ((_InterlockedCompareExchange((volatile signed __int32 *)v68 + 134, 0, 0) & 8) != 0
       || CanForceForeground(*((const struct tagPROCESSINFO **)v68 + 58), v12)) )
    {
      LastWokenThread::Clear(v53);
    }
  }
  v61 = 0LL;
  if ( a2 != 537 )
  {
    goto LABEL_14;
  }
  if ( a3 != 32772 )
  {
    v61 = 0LL;
    if ( a3 != 0x8000 )
    {
      goto LABEL_14;
    }
  }
  v44 = *(_DWORD *)(a4 + 4) == 2;
  v61 = 0LL;
  if ( !v44 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a4 + 12) & 0x40000000) != 0 )
  {
    return 0LL;
  }
  v51 = *(_OWORD *)a4;
  v72 = *(_DWORD *)(a4 + 16);
  v52 = HIDWORD(*(_QWORD *)(a4 + 8)) | 0x40000000;
  v61 = 0LL;
  v44 = (*((_DWORD *)a5 + 1) & 0x400) == 0;
  v71 = v51;
  HIDWORD(v71) = v52;
  if ( v44 )
  {
    InputBuffer = 0LL;
    GetProcessLuid(0LL, (__int64)&InputBuffer);
    v61 = 0LL;
    if ( (_DWORD)InputBuffer == luidSystem[0] )
    {
      v12 = HIDWORD(InputBuffer) == luidSystem[1];
      v61 = v12;
    }
  }
LABEL_14:
  for ( i = (__int64 *)((char *)v69 + 32); ; i = (__int64 *)((char *)Handle + 8) )
  {
    v15 = *i;
    Handle = i;
    if ( v15 == 1 )
    {
      v32 = v59;
      goto LABEL_81;
    }
    v62 = 0;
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
      v27 = v68;
      if ( (v12 & 2) == 0 || (*v26)[59] != *((_QWORD *)v68 + 59) )
      {
        if ( (v12 & 0x400) == 0
          || (v50 = *v26, v65 = 0LL, (int)GetProcessLuid(*v50, (__int64)&v65) >= 0) && *((_QWORD *)v6 + 4) == v65 )
        {
          v28 = 1;
          if ( v61 == 1 )
          {
            v49 = *v26;
            InputBuffer = 0LL;
            if ( (int)GetProcessLuid(*v49, (__int64)&InputBuffer) < 0 )
            {
              continue;
            }
            if ( (HANDLE)__PAIR64__(luidSystem[1], luidSystem[0]) != InputBuffer )
            {
              v62 = 1;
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
  v30 = *((_DWORD *)v6 + 1);
  if ( (v30 & 0x10) != 0 )
  {
    v42 = a6;
    if ( a2 >= 0x3E0 )
    {
      v43 = v60;
      if ( a2 <= 0x3E8 && (unsigned int)ValidateDDEConvPair(v60, (struct tagWND *)v16) )
      {
        v42 = 1;
      }
    }
    else
    {
      if ( a2 == 274 && v60 == 61488 )
      {
        v54 = PtiCurrent();
        LOBYTE(v56) = IAMThreadAccessGranted(v54, v55);
        if ( v56 )
        {
          v42 = 1;
        }
      }
      v43 = v60;
    }
    if ( v16 == -1 || v42 )
    {
      goto LABEL_54;
    }
    v45 = *(const struct tagPROCESSINFO **)(*(_QWORD *)(v16 + 16) + 464LL);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    v47 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v47 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( (unsigned int)CheckForMessageAccessCrossIL(v47, v45, (struct tagWND *)v16, a2, v43, v63) )
    {
LABEL_54:
      _PostTransformableMessageExtended((struct tagWND *)v16, a2, v43, v63, 0LL, 1);
    }
    goto LABEL_44;
  }
  if ( (v30 & 0x100) != 0 )
  {
    xxxSendNotifyMessage((struct tagTHREADINFO **)v16, a2, (HDC)v60, (struct _LARGE_STRING *)v63, a6);
    goto LABEL_44;
  }
  if ( (v30 & 0x20000000) != 0 )
  {
    SendNotifyMessageAlways((struct tagWND *)v16, a2, v60, v63, (a6 != 0) + 2);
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
  v66 = 0LL;
  v31 = v30 & 8;
  InputBuffer = 0LL;
  v32 = v30 & 0x20;
  if ( a2 != 536 || v60 != 4 )
  {
    v28 = 0;
  }
  if ( v31 )
  {
    v33 = v28 != 0 ? 2000 : 5000;
  }
  else
  {
    v33 = 0;
  }
  if ( v28 )
  {
    InputBuffer = PsGetThreadProcessId(**(PETHREAD **)(v16 + 16));
    ZwPowerInformation(TraceApplicationPowerMessage, &InputBuffer, 8u, 0LL, 0);
  }
  v34 = (ULONG_PTR *)&v71;
  if ( !v62 )
  {
    v34 = (ULONG_PTR *)v63;
  }
  v35 = xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)v16,
          a2,
          v60,
          v34,
          (v31 != 0 ? 2 : 0) | (*((_DWORD *)v67 + 1) >> 3) & 8u,
          v33,
          (unsigned __int64 *)&v66,
          a6,
          1);
  v6 = v67;
  if ( v35 )
  {
    if ( (*((_DWORD *)v67 + 1) & 1) == 0 )
    {
      v32 = v59;
      goto LABEL_41;
    }
    v32 = 0;
    if ( a2 == 17 )
    {
      v44 = v66 == 0;
    }
    else
    {
      v44 = v66 == 1112363332;
    }
    LOBYTE(v32) = !v44;
  }
  v59 = v32;
LABEL_41:
  if ( v28 )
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
    v57 = *(void **)(v16 + 24);
    Handle = 0LL;
    if ( v57 )
    {
      ObOpenObjectByPointer(v57, 0, 0LL, 0x1F0003u, 0LL, 1, &Handle);
      v11 = Handle;
    }
    *((_QWORD *)v6 + 2) = v11;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v36);
LABEL_81:
  FreeHwndList(v69, v12);
  return v32;
}
