/*
 * XREFs of LdrpDecrementModuleLoadCountEx
 * Callers:
 *     LdrpCorInitialize
 *     LdrpFastpthReloadedDll
 *     LdrpLoadDllInternal
 *     LdrUnloadDll
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpDecrementNodeLoadCountLockHeld
 *     LdrpLogEtwEvent
 *     LdrpUnloadNode
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpDecrementModuleLoadCountEx(__int64 a1, __int64 i)
{
  int v2; // edi
  char *SchedulerSharedDataSlot; // r8
  char *v5; // rcx
  __int64 v7; // rbx
  unsigned int v8; // edi
  _DWORD *SharedData; // rdx
  _BYTE *v10; // rcx
  _BYTE *v12; // rcx
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = i;
  v13 = 0;
  if ( (_DWORD)i && *(_DWORD *)(*(_QWORD *)(a1 + 152) + 24LL) == 1 )
  {
    return 3221226029LL;
  }
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v5 = &SchedulerSharedDataSlot[8 * (unsigned int)i];
      if ( !*(_QWORD *)v5 )
      {
        if ( v5 )
        {
          *(_QWORD *)v5 = &LdrpModuleDatatableLock;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&LdrpModuleDatatableLock, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpModuleDatatableLock, i);
  }
  v7 = *(_QWORD *)(a1 + 152);
  v8 = LdrpDecrementNodeLoadCountLockHeld(v7, v2, &v13);
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  if ( v13 )
  {
    LdrpAcquireLoaderLock();
    LdrpUnloadNode(v7);
    RtlLeaveCriticalSection(&LdrpLoaderLock);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v10 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v10 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v12 = (char *)NtCurrentPeb()->SharedData + 555;
      }
      else
      {
        v12 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( (*v12 & 0x20) != 0 )
      {
        LdrpLogEtwEvent(5282, 0LL, 0, 8, 0LL, 0LL);
      }
    }
  }
  return v8;
}
