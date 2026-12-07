/*
 * XREFs of LdrpAcquireLoaderLock
 * Callers:
 *     LdrEnumerateLoadedModules
 *     LdrInitShimEngineDynamic
 *     LdrLockLoaderLock
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpPrepareModuleForExecution
 *     LdrQueryModuleInfoLocalLoaderLock
 *     LdrShutdownThread
 *     LdrUnloadDll
 *     RtlCloneUserProcess
 *     RtlExitUserProcess
 *     RtlPrepareForProcessCloning
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS LdrpAcquireLoaderLock()
{
  _BYTE *v0; // rbx
  _DWORD *SharedData; // rcx
  _BYTE *v2; // rcx
  _BYTE *v3; // rsi
  NTSTATUS result; // eax
  NTSTATUS v5; // edi
  _DWORD *v6; // rdx
  int v7; // r9d
  char *v8; // rcx
  int v9; // r9d

  v0 = (_BYTE *)(&SharedUserData + 900);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v2 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v2 = (_BYTE *)(&SharedUserData + 900);
  }
  v3 = (_BYTE *)(&SharedUserData + 901);
  if ( *v2 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v8 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v8 & 0x20) != 0 )
    {
      LOBYTE(v7) = -1;
      LdrpLogEtwEvent(5248, -1, 255, v7, 0LL, 0LL);
    }
  }
  result = RtlEnterCriticalSection(&LdrpLoaderLock);
  v5 = result;
  v6 = NtCurrentPeb()->SharedData;
  if ( v6 && *v6 )
  {
    v0 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v0 )
  {
    if ( (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v3 = (char *)NtCurrentPeb()->SharedData + 555;
      }
      if ( (*v3 & 0x20) != 0 )
      {
        LOBYTE(v9) = -1;
        LdrpLogEtwEvent(5249, -1, 255, v9, 0LL, 0LL);
      }
    }
    return v5;
  }
  return result;
}
