/*
 * XREFs of xxxSetProcessWindowStation
 * Callers:
 *     EditionSetProcessWindowStationEntryPoint
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetLastNtError
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall xxxSetProcessWindowStation(HANDLE SourceHandle, __int64 a2, __int64 a3, __int64 a4)
{
  _KTHREAD *CurrentThread; // rbx
  int v5; // r15d
  KPROCESSOR_MODE v6; // r13
  __int64 CurrentProcess; // rsi
  PEPROCESS ThreadProcess; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v11; // rbx
  int v12; // eax
  _DWORD *v13; // r14
  unsigned int v14; // edi
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  void *ProcessWin32WindowStation; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  PVOID *v28; // rdi
  PVOID *v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rcx
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+40h] [rbp-40h] BYREF
  PVOID Object; // [rsp+48h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v36[3]; // [rsp+68h] [rbp-18h] BYREF
  PVOID v37; // [rsp+C8h] [rbp+48h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = a3;
  v6 = a2;
  CurrentProcess = PsGetCurrentProcess(SourceHandle, a2, a3, a4);
  TargetHandle = 0LL;
  HandleInformation = 0LL;
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  ProcessWin32Process = PsGetProcessWin32Process((__int64)ThreadProcess);
  v11 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(SourceHandle, 0, ExWindowStationObjectType, v6, &Object, &HandleInformation);
  v13 = Object;
  v14 = v12;
  if ( v12 < 0 )
  {
    SetLastNtError(v12);
    return v14;
  }
  v15 = PtiCurrent();
  v36[0] = *((_QWORD *)v15 + 48);
  *((_QWORD *)v15 + 48) = v36;
  v36[2] = UserDereferenceObject;
  v36[1] = v13;
  if ( *v13 != (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    UserSetLastError(87);
    v22 = -1073741811;
LABEL_47:
    PopAndFreeAlwaysW32ThreadLock((__int64)v36, v21);
    return v22;
  }
  if ( v11 )
  {
    v19 = *(_QWORD *)(v11 + 664);
    if ( v19 )
    {
      if ( (_DWORD *)v19 != v13 )
      {
        v20 = *(_QWORD *)(v19 + 112);
        if ( v20 && *(_QWORD *)(*(_QWORD *)(v20 + 16) + 464LL) == v11 )
        {
          if ( v5 )
          {
            HMAssignmentUnlock(v19 + 112);
          }
          else
          {
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v20);
            xxxDisownClipboard(*(struct tagWND **)(*(_QWORD *)(v11 + 664) + 112LL));
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v23);
          }
        }
        v24 = *(_QWORD *)(v11 + 664) + 96LL;
        if ( *(_QWORD *)v24 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 16LL) + 464LL) == v11 )
        {
          HMAssignmentUnlock(v24);
          *(_QWORD *)(*(_QWORD *)(v11 + 664) + 80LL) = 0LL;
        }
        v25 = *(_QWORD *)(v11 + 664);
        v26 = *(_QWORD *)(v25 + 80);
        if ( v26 && *(_QWORD *)(v26 + 464) == v11 )
        {
          *(_QWORD *)(v25 + 80) = 0LL;
        }
        v27 = *(_QWORD *)(v11 + 664) + 104LL;
        if ( *(_QWORD *)v27 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 16LL) + 464LL) == v11 )
        {
          HMAssignmentUnlock(v27);
        }
        v28 = (PVOID *)(*(_QWORD *)(v11 + 664) + 152LL);
        while ( 1 )
        {
          v30 = *v28;
          if ( !*v28 )
          {
            break;
          }
          v29 = (PVOID *)(v30 + 30);
          if ( *(_QWORD *)(v30[2] + 464LL) == v11 )
          {
            v37 = *v28;
            *v28 = *v29;
            *v29 = 0LL;
            *((_DWORD *)v37 + 95) &= ~0x800000u;
            HMAssignmentUnlock((__int64)&v37);
          }
          else
          {
            v28 = (PVOID *)(v30 + 30);
          }
        }
      }
    }
  }
  if ( *(HANDLE *)(v11 + 672) == SourceHandle )
  {
    goto LABEL_7;
  }
  if ( !(unsigned int)SetHandleFlag((__int64)SourceHandle, 1LL, 1LL) )
  {
    v22 = -1073741801;
    goto LABEL_47;
  }
  v31 = *(_QWORD *)(v11 + 672);
  if ( v31 )
  {
    SetHandleFlag(v31, 1LL, 0LL);
  }
LABEL_7:
  LockObjectAssignment(v11 + 664, (__int64)v13);
  PopAndFreeAlwaysW32ThreadLock((__int64)v36, v16);
  *(_QWORD *)(v11 + 672) = SourceHandle;
  ProcessWin32WindowStation = (void *)PsGetProcessWin32WindowStation(CurrentProcess);
  if ( ProcessWin32WindowStation )
  {
    v37 = 0LL;
    if ( ObReferenceObjectByHandle(ProcessWin32WindowStation, 0, ExWindowStationObjectType, v6, &v37, 0LL) < 0 )
    {
      PsSetProcessWindowStation(CurrentProcess, 0LL);
    }
    else
    {
      if ( v13 != v37 )
      {
        ObCloseHandle(ProcessWin32WindowStation, 1);
        PsSetProcessWindowStation(CurrentProcess, 0LL);
      }
      ObfDereferenceObject(v37);
    }
  }
  if ( !PsGetProcessWin32WindowStation(CurrentProcess)
    && ZwDuplicateObject(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         SourceHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &TargetHandle,
         0,
         0,
         2u) >= 0 )
  {
    PsSetProcessWindowStation(CurrentProcess, (__int64)TargetHandle);
  }
  *(_DWORD *)(v11 + 680) = HandleInformation.GrantedAccess;
  if ( (v13[16] & 4) != 0 )
  {
    *(_DWORD *)(v11 + 12) &= ~0x40000u;
  }
  else
  {
    *(_DWORD *)(v11 + 12) |= 0x40000u;
  }
  if ( RtlAreAllAccessesGranted(HandleInformation.GrantedAccess, 0x200u) )
  {
    *(_DWORD *)(v11 + 12) |= 0x10u;
  }
  else
  {
    *(_DWORD *)(v11 + 12) &= ~0x10u;
  }
  return 0LL;
}
