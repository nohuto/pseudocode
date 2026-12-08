/*
 * XREFs of SmpSbCreateSession
 * Callers:
 *     SmpExecPgm
 *     SmpLoadSubSystem
 * Callees:
 *     memset_0
 *     SmLogFailureInt
 *     SmpCheckSubSysStatus
 *     SmpDisposeSubSysSynch
 *     SmpLockKnownSubSysList
 *     SmpLogFailure
 *     SmpTerminate
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForStatusChange
 */

NTSTATUS __fastcall SmpSbCreateSession(
        unsigned int a1,
        void *a2,
        _RTL_USER_PROCESS_INFORMATION *a3,
        __int64 a4,
        __int128 *a5)
{
  ULONG SubSystemType; // r13d
  __int64 v9; // rbx
  __int64 v10; // r14
  _QWORD *i; // rax
  int v12; // r14d
  int v13; // eax
  NTSTATUS v14; // edi
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  signed __int32 v23; // eax
  NTSTATUS v24; // eax
  HANDLE *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  NTSTATUS result; // eax
  __int64 v29; // rax
  _QWORD *v30; // rbx
  NTSTATUS v31; // ebx
  __int64 v32; // rcx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BufferLength; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v35[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+70h] [rbp-90h]
  unsigned __int64 Parameters[3]; // [rsp+78h] [rbp-88h] BYREF
  _PORT_MESSAGE ReceiveMessage; // [rsp+90h] [rbp-70h] BYREF
  int v40; // [rsp+B8h] [rbp-48h]
  NTSTATUS v41; // [rsp+BCh] [rbp-44h]
  signed __int32 v42; // [rsp+C0h] [rbp-40h]
  HANDLE TargetHandle[2]; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE SourceHandle[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v45; // [rsp+E8h] [rbp-18h]
  __int128 v46; // [rsp+F8h] [rbp-8h]
  __int128 v47; // [rsp+108h] [rbp+8h]
  __int128 v48; // [rsp+118h] [rbp+18h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  int v50; // [rsp+138h] [rbp+38h]
  __int128 v51; // [rsp+140h] [rbp+40h]
  HANDLE ThreadHandle; // [rsp+1F0h] [rbp+F0h] BYREF

  memset_0(&ReceiveMessage, 0, 0x120uLL);
  SubSystemType = a3->ImageInformation.SubSystemType;
  ThreadHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = a1;
  v9 = 0LL;
  BufferLength = 0LL;
  v35[0] = 1LL;
  v10 = SmpKnownSubSysTable + 24LL * (a1 & 0x1F);
  v35[1] = v10;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v10 + 16));
  for ( i = *(_QWORD **)v10; ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)v10 )
    {
      SmpUnlockKnownSubSysList((__int64)v35);
      if ( a3->ImageInformation.SubSystemType != 1 )
      {
        return STATUS_NO_SUCH_PACKAGE;
      }
      result = NtDuplicateObject(a2, a3->ThreadHandle, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &ThreadHandle, 2u, 0, 0);
      if ( result >= 0 )
      {
        v31 = NtResumeThread(ThreadHandle, 0LL);
        NtClose(ThreadHandle);
        return v31;
      }
      return result;
    }
    if ( *((_DWORD *)i - 2) == a1 )
    {
      if ( *((_DWORD *)i - 12) == SubSystemType )
      {
        v9 = (__int64)(i - 9);
      }
      if ( v9 )
      {
        break;
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v9);
  SmpUnlockKnownSubSysList((__int64)v35);
  v37 = 0;
  v12 = 0;
  v36 = 0LL;
  v13 = *(_DWORD *)(v9 + 8);
  if ( (v13 & 4) == 0 )
  {
    if ( (v13 & 1) != 0 )
    {
      if ( *(_QWORD *)(v9 + 48) )
      {
        goto LABEL_7;
      }
LABEL_50:
      SmpLockKnownSubSysList(*(_DWORD *)(v9 + 64), 1, (__int64)&v36);
      if ( !(unsigned int)SmpCheckSubSysStatus(v9) )
      {
        v12 = SmpWaitForStatusChange(v32, (*(_DWORD *)(v9 + 8) & 1) == 0, (int *)&v36);
      }
      SmpUnlockKnownSubSysList((__int64)&v36);
      if ( v12 < 0 )
      {
        goto LABEL_11;
      }
      goto LABEL_7;
    }
    if ( *(_DWORD *)(v9 + 24) == -1 )
    {
      goto LABEL_50;
    }
  }
LABEL_7:
  if ( (*(_BYTE *)(v9 + 8) & 4) != 0 )
  {
    v12 = -1073741823;
    SmpLogFailure((__int64)"SmpWaitForSingleSubSys", 1205, -1073741823);
    v14 = STATUS_UNSUCCESSFUL;
    goto LABEL_9;
  }
LABEL_11:
  v14 = v12;
  if ( v12 >= 0 )
  {
    v15 = *(_OWORD *)&a3->Length;
    v50 = 0;
    v16 = *(_OWORD *)&a3->ThreadHandle;
    *(_OWORD *)TargetHandle = v15;
    v17 = *(_OWORD *)&a3->ClientId.UniqueThread;
    *(_OWORD *)SourceHandle = v16;
    v18 = *(_OWORD *)&a3->ImageInformation.ZeroBits;
    v45 = v17;
    v19 = *(_OWORD *)&a3->ImageInformation.CommittedStackSize;
    v46 = v18;
    v20 = *(_OWORD *)&a3->ImageInformation.MajorOperatingSystemVersion;
    v47 = v19;
    v49 = *(_QWORD *)&a3->ImageInformation.ImageFileSize;
    v48 = v20;
    if ( a5 )
    {
      v51 = *a5;
    }
    else
    {
      v51 = 0LL;
    }
    v21 = NtDuplicateObject(a2, a3->ProcessHandle, *(HANDLE *)(v9 + 32), &TargetHandle[1], 0x1FFFFFu, 0, 0);
    v14 = v21;
    if ( v21 < 0 )
    {
      SmLogFailureInt((__int64)"SmpSbCreateSession", 179, *(__int64 *)&DestinationString.Length, 0LL, v21);
      goto LABEL_20;
    }
    v22 = NtDuplicateObject(a2, a3->ThreadHandle, *(HANDLE *)(v9 + 32), SourceHandle, 0x1FFFFFu, 0, 0);
    v14 = v22;
    if ( v22 < 0 )
    {
      SmLogFailureInt((__int64)"SmpSbCreateSession", 195, *(unsigned int *)(v9 + 64), 0LL, v22);
    }
    else
    {
      v23 = _InterlockedIncrement((volatile signed __int32 *)(v9 + 4));
      if ( !v23 )
      {
        _InterlockedOr((volatile signed __int32 *)(v9 + 8), 8u);
      }
      v42 = v23;
      v40 = 0;
      *(_QWORD *)&ReceiveMessage.u1.s1.DataLength = 12583064LL;
      BufferLength = 288LL;
      v24 = NtAlpcSendWaitReceivePort(
              *(HANDLE *)(v9 + 40),
              0x20000u,
              &ReceiveMessage,
              0LL,
              &ReceiveMessage,
              &BufferLength,
              0LL,
              0LL);
      v14 = v24;
      if ( v24 >= 0 )
      {
        v14 = v41;
        goto LABEL_20;
      }
      SmLogFailureInt((__int64)"SmpSbCreateSession", 232, *(unsigned int *)(v9 + 64), 0LL, v24);
      NtDuplicateObject(*(HANDLE *)(v9 + 32), SourceHandle[0], 0LL, 0LL, 0, 0, 1u);
    }
    NtDuplicateObject(*(HANDLE *)(v9 + 32), TargetHandle[1], 0LL, 0LL, 0, 0, 1u);
    goto LABEL_20;
  }
LABEL_9:
  SmLogFailureInt((__int64)"SmpSbCreateSession", 148, *(__int64 *)&DestinationString.Length, 0LL, v12);
LABEL_20:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9, 0xFFFFFFFF) == 1 )
  {
    if ( (*(_BYTE *)(v9 + 8) & 4) != 0
      && *(_DWORD *)(v9 + 24) == 2
      && *(_DWORD *)(v9 + 64) == *(_DWORD *)SmpCoreProcessIds )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"Core Windows subsystem terminated");
      Parameters[1] = -1073741823LL;
      Parameters[0] = (unsigned __int64)&DestinationString;
      SmpTerminate(Parameters, 1u, 2u);
      __debugbreak();
    }
    v25 = *(HANDLE **)(v9 + 16);
    if ( v25 )
    {
      SmpDisposeSubSysSynch(v25);
    }
    v26 = *(void **)(v9 + 40);
    if ( v26 )
    {
      NtClose(v26);
    }
    if ( (*(_BYTE *)(v9 + 8) & 8) != 0 )
    {
      v29 = SmpOverflowSubSysList;
      v30 = (_QWORD *)(v9 + 72);
      if ( *(__int64 **)(SmpOverflowSubSysList + 8) != &SmpOverflowSubSysList )
      {
        __fastfail(3u);
      }
      *v30 = SmpOverflowSubSysList;
      v30[1] = &SmpOverflowSubSysList;
      *(_QWORD *)(v29 + 8) = v30;
      SmpOverflowSubSysList = (__int64)v30;
    }
    else
    {
      v27 = *(void **)(v9 + 32);
      if ( v27 )
      {
        NtClose(v27);
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PVOID)v9);
    }
  }
  return v14;
}
