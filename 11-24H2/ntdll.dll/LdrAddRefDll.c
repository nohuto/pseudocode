/*
 * XREFs of LdrAddRefDll
 * Callers:
 *     RtlQueueWorkItem
 *     TppExecuteWaitCallback
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpIncrementModuleLoadCount
 *     LdrpPinModule
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

NTSTATUS LdrAddRefDll(ULONG Flags, PVOID DllHandle)
{
  char v3; // si
  _LDR_DATA_TABLE_ENTRY *v4; // rdi
  unsigned __int64 Root; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  NTSTATUS Count; // eax
  NTSTATUS v9; // ebx

  v3 = Flags;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = 0LL;
  if ( !DllHandle )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  if ( DllHandle == LdrpSystemDllBase )
  {
    v4 = (_LDR_DATA_TABLE_ENTRY *)LdrpNtDllDataTableEntry;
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
      v6 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v6 )
      {
        Root ^= v6;
        continue;
      }
LABEL_12:
      Root = v6;
      continue;
    }
    v6 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v6 )
    {
      goto LABEL_12;
    }
    Root ^= v6;
  }
  while ( Root );
  if ( Root )
  {
    v4 = (_LDR_DATA_TABLE_ENTRY *)(Root - 200);
    v7 = *(_QWORD *)(Root - 48);
    if ( *(_DWORD *)(v7 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v7 - 56LL) & 0x20) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v4->ReferenceCount);
    }
  }
LABEL_18:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_19:
  if ( !v4 )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  if ( (v3 & 1) != 0 )
  {
    Count = LdrpPinModule(v4);
  }
  else
  {
    Count = LdrpIncrementModuleLoadCount((__int64)v4, (char *)DllHandle);
  }
  v9 = Count;
  LdrpDereferenceModule((char *)v4);
  return v9;
}
