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
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // r14
  unsigned int v16; // edi
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  void *ProcessWin32WindowStation; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  PVOID *v31; // rdi
  PVOID *v32; // rdx
  _QWORD *v33; // rcx
  __int64 v34; // rcx
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+40h] [rbp-40h] BYREF
  PVOID Object; // [rsp+48h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v39[3]; // [rsp+68h] [rbp-18h] BYREF
  PVOID v40; // [rsp+C8h] [rbp+48h] BYREF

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
  v15 = Object;
  v16 = v12;
  if ( v12 < 0 )
  {
    SetLastNtError(v12);
    return v16;
  }
  v17 = PtiCurrent(v14, v13);
  v39[0] = *((_QWORD *)v17 + 48);
  *((_QWORD *)v17 + 48) = v39;
  v39[2] = UserDereferenceObject;
  v39[1] = v15;
  if ( *v15 != (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    UserSetLastError(87);
    v24 = -1073741811;
LABEL_47:
    PopAndFreeAlwaysW32ThreadLock((__int64)v39, v23);
    return v24;
  }
  if ( v11 )
  {
    v21 = *(_QWORD *)(v11 + 664);
    if ( v21 )
    {
      if ( (_DWORD *)v21 != v15 )
      {
        v22 = *(_QWORD *)(v21 + 112);
        if ( v22 && *(_QWORD *)(*(_QWORD *)(v22 + 16) + 464LL) == v11 )
        {
          if ( v5 )
          {
            HMAssignmentUnlock(v21 + 112);
          }
          else
          {
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v22);
            xxxDisownClipboard(*(struct tagWND **)(*(_QWORD *)(v11 + 664) + 112LL), v25);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v26);
          }
        }
        v27 = *(_QWORD *)(v11 + 664) + 96LL;
        if ( *(_QWORD *)v27 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 16LL) + 464LL) == v11 )
        {
          HMAssignmentUnlock(v27);
          *(_QWORD *)(*(_QWORD *)(v11 + 664) + 80LL) = 0LL;
        }
        v28 = *(_QWORD *)(v11 + 664);
        v29 = *(_QWORD *)(v28 + 80);
        if ( v29 && *(_QWORD *)(v29 + 464) == v11 )
        {
          *(_QWORD *)(v28 + 80) = 0LL;
        }
        v30 = *(_QWORD *)(v11 + 664) + 104LL;
        if ( *(_QWORD *)v30 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 16LL) + 464LL) == v11 )
        {
          HMAssignmentUnlock(v30);
        }
        v31 = (PVOID *)(*(_QWORD *)(v11 + 664) + 152LL);
        while ( 1 )
        {
          v33 = *v31;
          if ( !*v31 )
          {
            break;
          }
          v32 = (PVOID *)(v33 + 30);
          if ( *(_QWORD *)(v33[2] + 464LL) == v11 )
          {
            v40 = *v31;
            *v31 = *v32;
            *v32 = 0LL;
            *((_DWORD *)v40 + 95) &= ~0x800000u;
            HMAssignmentUnlock((__int64)&v40);
          }
          else
          {
            v31 = (PVOID *)(v33 + 30);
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
    v24 = -1073741801;
    goto LABEL_47;
  }
  v34 = *(_QWORD *)(v11 + 672);
  if ( v34 )
  {
    SetHandleFlag(v34, 1LL, 0LL);
  }
LABEL_7:
  LockObjectAssignment(v11 + 664, (__int64)v15);
  PopAndFreeAlwaysW32ThreadLock((__int64)v39, v18);
  *(_QWORD *)(v11 + 672) = SourceHandle;
  ProcessWin32WindowStation = (void *)PsGetProcessWin32WindowStation(CurrentProcess);
  if ( ProcessWin32WindowStation )
  {
    v40 = 0LL;
    if ( ObReferenceObjectByHandle(ProcessWin32WindowStation, 0, ExWindowStationObjectType, v6, &v40, 0LL) < 0 )
    {
      PsSetProcessWindowStation(CurrentProcess, 0LL);
    }
    else
    {
      if ( v15 != v40 )
      {
        ObCloseHandle(ProcessWin32WindowStation, 1);
        PsSetProcessWindowStation(CurrentProcess, 0LL);
      }
      ObfDereferenceObject(v40);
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
  if ( (v15[16] & 4) != 0 )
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
