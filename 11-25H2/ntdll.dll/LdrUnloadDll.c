/*
 * XREFs of LdrUnloadDll
 * Callers:
 *     LdrpCodeAuthzInitialize
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeProcess
 *     RtlLogMessageInEventLogger
 *     RtlpTpWorkCallback
 *     RtlpTpWorkUnposted
 *     RtlQueueWorkItem
 *     RtlWnfDllUnloadCallback
 *     TppCallbackEpilog
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDecrementNodeLoadCountLockHeld
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpLogEtwEvent
 *     LdrpUnloadNode
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

NTSTATUS LdrUnloadDll(PVOID DllHandle)
{
  __int64 v2; // rsi
  unsigned __int64 Root; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  NTSTATUS v8; // ebx
  char *v9; // rcx
  int v11; // r9d
  char *v12; // rcx
  int v13; // [rsp+48h] [rbp+10h] BYREF

  if ( byte_1801D7928 )
  {
    return 0;
  }
  v2 = 0LL;
  if ( !DllHandle )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  if ( DllHandle == LdrpSystemDllBase )
  {
    v2 = LdrpNtDllDataTableEntry;
    goto LABEL_19;
  }
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( !LdrpModuleBaseAddressIndex.Root )
    {
      goto LABEL_18;
    }
    Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  if ( !Root )
  {
    goto LABEL_18;
  }
  do
  {
    if ( (unsigned __int64)DllHandle >= *(_QWORD *)(Root - 152) )
    {
      if ( (unsigned __int64)DllHandle <= *(_QWORD *)(Root - 152) )
      {
        break;
      }
      v4 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v4 )
      {
        Root ^= v4;
        continue;
      }
LABEL_12:
      Root = v4;
      continue;
    }
    v4 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v4 )
    {
      goto LABEL_12;
    }
    Root ^= v4;
  }
  while ( Root );
  if ( Root )
  {
    v2 = Root - 200;
    v5 = *(_QWORD *)(Root - 48);
    if ( *(_DWORD *)(v5 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v5 - 56LL) & 0x20) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 276));
    }
  }
LABEL_18:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_19:
  if ( !v2 )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  v6 = *(_QWORD *)(v2 + 152);
  v13 = 0;
  if ( *(_DWORD *)(v6 + 24) == 1 )
  {
    goto LABEL_33;
  }
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v7 = *(_QWORD *)(v2 + 152);
  v8 = LdrpDecrementNodeLoadCountLockHeld(v7, 1, &v13);
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  if ( v13 )
  {
    LdrpAcquireLoaderLock();
    LdrpUnloadNode(v7);
    RtlLeaveCriticalSection(&LdrpLoaderLock);
    v9 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 554 : (_BYTE *)(&SharedUserData + 900);
    if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v12 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v12 & 0x20) != 0 )
      {
        LOBYTE(v11) = 8;
        LdrpLogEtwEvent(5282, 0, 0, v11, 0LL, 0LL);
      }
    }
  }
  if ( v8 == STATUS_RETRY )
  {
LABEL_33:
    if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
    {
      LdrpDecrementModuleLoadCountEx(v2, 0LL);
    }
    else
    {
      LdrpDrainWorkQueue(0);
      LdrpDecrementModuleLoadCountEx(v2, 0LL);
      LdrpDropLastInProgressCount();
    }
    v8 = 0;
  }
  LdrpDereferenceModule((char *)v2);
  return v8;
}
