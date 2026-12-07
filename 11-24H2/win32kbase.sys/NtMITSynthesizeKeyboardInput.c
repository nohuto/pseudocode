/*
 * XREFs of NtMITSynthesizeKeyboardInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?VirtualizeKeyboardInput@Keyboard@IVRootDeliver@@YA?AW4_SYNTHESIZED_KEYBOARD_PROCESSING_RESULT@@W4_SYNTHESIZE_KEYBOARD_OPTIONS@@AEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HMValidateHandleWithDescriptor
 *     IsInputThread
 *     memset
 *     ProcessKeyboardInjectedInput
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxUpdateGlobalsAndSendKeyEvent
 */

__int64 __fastcall NtMITSynthesizeKeyboardInput(__int64 a1, volatile void *a2, volatile void *a3)
{
  unsigned int v5; // r15d
  int v6; // edi
  unsigned int v7; // esi
  __int64 UserSessionState; // r14
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 *v21; // rax
  int v22; // ecx
  void (__fastcall *v23)(char *, int *); // rax
  __int64 CurrentProcessWow64Process; // rax
  int v25; // eax
  int v26; // r15d
  int v27; // r14d
  int v28; // r13d
  __int64 v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // [rsp+70h] [rbp-108h] BYREF
  int v35; // [rsp+74h] [rbp-104h]
  int v36; // [rsp+78h] [rbp-100h]
  int v37; // [rsp+7Ch] [rbp-FCh]
  int v38; // [rsp+80h] [rbp-F8h]
  unsigned __int64 v39; // [rsp+A0h] [rbp-D8h]
  _OWORD Destination[5]; // [rsp+A8h] [rbp-D0h] BYREF
  _OWORD v41[4]; // [rsp+100h] [rbp-78h] BYREF

  v5 = a1;
  v6 = 0;
  v7 = 0;
  v34 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v10);
  v13 = *(_QWORD *)CurrentThreadWin32Thread;
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    *(_BYTE *)(v13 + 1796) = 1;
  }
  else
  {
    v13 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v13;
  if ( v13 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v11, v12);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  memset(v41, 0, sizeof(v41));
  if ( !IsInputThread(v15, v14, v16) )
  {
    v22 = 5;
    goto LABEL_17;
  }
  memset(Destination, 0, 0x40uLL);
  RtlCopyFromUser(Destination, a2, 0x40uLL);
  v41[0] = Destination[0];
  v41[1] = Destination[1];
  v41[2] = Destination[2];
  v41[3] = Destination[3];
  if ( (v5 & 3) != 0 )
  {
    v34 = 0;
    if ( DWORD1(Destination[1]) == 2 )
    {
      v23 = *(void (__fastcall **)(char *, int *))(W32GetUserSessionState(v18, v17, v19) + 20744);
      if ( v23 )
      {
        v23((char *)&v41[1] + 8, &v34);
      }
    }
    else
    {
      v34 = DWORD2(Destination[1]);
    }
    v7 = IVRootDeliver::Keyboard::VirtualizeKeyboardInput(
           v5,
           (IVRootDeliver::Keyboard::Detail *)&v34,
           (__int64)v41,
           *((const struct _KEYBOARD_INPUT_DATA **)&v41[2] + 1));
    goto LABEL_10;
  }
  if ( v5 != 4 )
  {
    if ( v5 != 8 )
    {
      goto LABEL_10;
    }
    v21 = (__int64 *)HMValidateHandleWithDescriptor(*((__int64 *)&Destination[2] + 1), 0x13u, 0);
    if ( !*((_QWORD *)&v41[2] + 1) || v21 )
    {
      ProcessKeyboardInjectedInput((__int64)v41, v21, (__int64)&v41[3]);
      v7 = 1;
      goto LABEL_10;
    }
    v7 = 0;
    v22 = 6;
LABEL_17:
    UserSetLastError(v22);
    goto LABEL_10;
  }
  xxxUpdateGlobalsAndSendKeyEvent(
    SWORD4(Destination[0]),
    Destination[0],
    HIDWORD(Destination[0]),
    0LL,
    *((__int64 *)&Destination[2] + 1),
    0LL,
    Destination[1],
    DWORD1(Destination[0]) != 0,
    0,
    0LL,
    0LL,
    (__int64)&v41[3],
    -1LL);
  v7 = 1;
  if ( a3 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(a3, 0x100uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v35 = 0;
    v25 = 0;
    v36 = 0;
    v26 = 0;
    v37 = 0;
    v27 = 0;
    v28 = 0;
    v38 = 0;
    while ( v25 < 256 )
    {
      v29 = W32GetUserSessionState(v18, v17, v19);
      v35 = v6 & 3;
      v30 = (unsigned __int64)(unsigned __int8)v6 >> 2;
      v39 = v30;
      v31 = (unsigned int)(2 * v35);
      v32 = (unsigned int)(1 << (2 * v35));
      if ( ((unsigned __int8)v32 & *(_BYTE *)(v30 + v29 + 15356)) != 0 )
      {
        LOBYTE(v31) = *((_BYTE *)a3 + v36) | 0x80;
        *((_BYTE *)a3 + v27) = v31;
        v26 = v37;
        v28 = v38;
      }
      v33 = W32GetUserSessionState(v31, v32, v30);
      v17 = (unsigned int)(1 << (2 * v35 + 1));
      v18 = v39;
      if ( ((unsigned __int8)v17 & *(_BYTE *)(v33 + v39 + 15356)) != 0 )
      {
        LOBYTE(v18) = *((_BYTE *)a3 + v26) | 1;
        *((_BYTE *)a3 + v28) = v18;
      }
      v25 = v6 + 1;
      v27 = v25;
      ++v6;
      v35 = v25;
      v36 = v25;
      v26 = v25;
      v37 = v25;
      v28 = v25;
      v38 = v25;
    }
  }
LABEL_10:
  UserSessionSwitchLeaveCritWithNonPaged(v18, v17, v19);
  return v7;
}
