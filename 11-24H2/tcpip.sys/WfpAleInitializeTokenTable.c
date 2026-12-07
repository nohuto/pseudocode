/*
 * XREFs of WfpAleInitializeTokenTable
 * Callers:
 *     WfpAleInitialize
 *     WfpAleInitializeIo
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
    v1 = NetioInitializeWorkQueue(
           (__int64)&tokenCleanupWorkQueue,
           (__int64)WfpAleTokenCleanupWorkQueueRoutine,
           0LL,
           (__int64)TcpipDeviceObject);
    if ( v1 )
    {
      v3 = WfpReportSysErrorAsNtStatus(v2, "WfpAleInitializeSecurityTracking", v1);
      v4 = v3;
      if ( v3 )
      {
        _InterlockedExchange(&tokenTableInitialized, 0);
        WfpReportError(v3, "WfpAleInitializeTokenTable");
      }
      return v4;
    }
  }
  return v0;
}
