/*
 * XREFs of WfpAleInitializeTokenTable @ 0x14016A5B4
 * Callers:
 *     WfpAleInitializeIo @ 0x140133728 (WfpAleInitializeIo.c)
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 WfpAleInitializeTokenTable()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdi

  v0 = 0LL;
  if ( !_InterlockedExchange(&tokenTableInitialized, 1) )
  {
    v1 = NetioInitializeWorkQueue(&tokenCleanupWorkQueue, WfpAleTokenCleanupWorkQueueRoutine, 0LL, TcpipDeviceObject);
    if ( v1 )
    {
      v3 = WfpReportSysErrorAsNtStatus(v2, (int)"WfpAleInitializeSecurityTracking", v1);
      v4 = v3;
      if ( v3 )
      {
        _InterlockedExchange(&tokenTableInitialized, 0);
        WfpReportError(v3, (int)"WfpAleInitializeTokenTable");
      }
      return v4;
    }
  }
  return v0;
}
