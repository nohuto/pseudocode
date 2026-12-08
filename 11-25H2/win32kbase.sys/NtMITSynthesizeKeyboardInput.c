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
  __int64 v9; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 *v22; // rax
  int v23; // ecx
  void (__fastcall *v24)(char *, int *); // rax
  __int64 CurrentProcessWow64Process; // rax
  int v26; // eax
  int v27; // r15d
  int v28; // r14d
  int v29; // r13d
  __int64 v30; // rax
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
  UserSessionState = W32GetUserSessionState(a1, a2);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v9);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v11);
  v14 = *(_QWORD *)CurrentThreadWin32Thread;
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    *(_BYTE *)(v14 + 1796) = 1;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v14;
  if ( v14 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v12, v13);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  memset(v41, 0, sizeof(v41));
  if ( !IsInputThread(v16, v15, v17) )
  {
    v23 = 5;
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
      v24 = *(void (__fastcall **)(char *, int *))(W32GetUserSessionState(v19, v18) + 20744);
      if ( v24 )
      {
        v24((char *)&v41[1] + 8, &v34);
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
    v22 = (__int64 *)HMValidateHandleWithDescriptor(*((__int64 *)&Destination[2] + 1), 0x13u, 0);
    if ( !*((_QWORD *)&v41[2] + 1) || v22 )
    {
      ProcessKeyboardInjectedInput((__int64)v41, v22, (struct _KEYBOARD_VIRTUAL_DEVICE_INFO *)&v41[3]);
      v7 = 1;
      goto LABEL_10;
    }
    v7 = 0;
    v23 = 6;
LABEL_17:
    UserSetLastError(v23);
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
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v19);
    ProbeForWrite(a3, 0x100uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v35 = 0;
    v26 = 0;
    v36 = 0;
    v27 = 0;
    v37 = 0;
    v28 = 0;
    v29 = 0;
    v38 = 0;
    while ( v26 < 256 )
    {
      v30 = W32GetUserSessionState(v19, v18);
      v35 = v6 & 3;
      v39 = (unsigned __int64)(unsigned __int8)v6 >> 2;
      v31 = (unsigned int)(2 * v35);
      v32 = (unsigned int)(1 << (2 * v35));
      if ( ((unsigned __int8)v32 & *(_BYTE *)(v39 + v30 + 15356)) != 0 )
      {
        LOBYTE(v31) = *((_BYTE *)a3 + v36) | 0x80;
        *((_BYTE *)a3 + v28) = v31;
        v27 = v37;
        v29 = v38;
      }
      v33 = W32GetUserSessionState(v31, v32);
      v18 = (unsigned int)(1 << (2 * v35 + 1));
      v19 = v39;
      if ( ((unsigned __int8)v18 & *(_BYTE *)(v33 + v39 + 15356)) != 0 )
      {
        LOBYTE(v19) = *((_BYTE *)a3 + v27) | 1;
        *((_BYTE *)a3 + v29) = v19;
      }
      v26 = v6 + 1;
      v28 = v26;
      ++v6;
      v35 = v26;
      v36 = v26;
      v27 = v26;
      v37 = v26;
      v29 = v26;
      v38 = v26;
    }
  }
LABEL_10:
  UserSessionSwitchLeaveCritWithNonPaged(v19, v18, v20);
  return v7;
}
