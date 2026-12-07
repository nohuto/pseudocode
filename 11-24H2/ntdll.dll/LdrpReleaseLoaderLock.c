/*
 * XREFs of LdrpReleaseLoaderLock
 * Callers:
 *     LdrEnumerateLoadedModules
 *     LdrInitShimEngineDynamic
 *     LdrpCompleteProcessCloning
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpPrepareModuleForExecution
 *     LdrQueryModuleInfoLocalLoaderUnlock
 *     LdrShutdownThread
 *     LdrUnlockLoaderLock
 *     RtlExitUserProcess
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 */

__int64 __fastcall LdrpReleaseLoaderLock(__int64 a1, unsigned __int8 a2, int a3)
{
  _BYTE *v5; // rbp
  unsigned __int32 v6; // edi
  _BYTE *v7; // rbx
  _DWORD *SharedData; // rdx
  _BYTE *v9; // rcx
  _DWORD *v10; // rcx
  int v12; // r8d
  char *v13; // rcx

  v5 = (_BYTE *)(&SharedUserData + 901);
  v6 = RtlLeaveCriticalSection(&LdrpLoaderLock);
  v7 = (_BYTE *)(&SharedUserData + 900);
  if ( a3 < 0 )
  {
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
    {
      v13 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 555
          : (_BYTE *)(&SharedUserData + 901);
      if ( (*v13 & 0x20) != 0 )
      {
        LOBYTE(v12) = -94;
        LdrpLogEtwEvent(5284, a3, v12, a2, 0LL, 0LL);
      }
    }
  }
  v10 = NtCurrentPeb()->SharedData;
  if ( v10 && *v10 )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v7 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v5 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v5 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5282, 0, 0, a2, 0LL, 0LL);
    }
  }
  return v6;
}
