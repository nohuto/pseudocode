/*
 * XREFs of ExInitializeResourceLite
 * Callers:
 *     _PnpCtxOpenMachine
 *     AdtpObjsInitialize
 *     CmpInitCmRM
 *     DrvDbCreateDatabaseNode
 *     DrvDbOpenContext
 *     FsRtlInitializeDedupChange
 *     FsRtlInitializeTieringHeat
 *     IopInitializeBootLogging
 *     MUIInitializeResourceLock
 *     NtCreateJobObject
 *     PfSnPrefetchCacheCtxInitialize
 *     PiDmObjectManagerInit
 *     PiDqObjectManagerInit
 *     PiDrvDbCreateNode
 *     PiPnpRtlInit
 *     PnpInitializeNotifyEntry
 *     SepDuplicateToken
 *     SepFilterToken
 *     TtmiCreateEventQueue
 *     TtmiInitTerminals
 *     TtmInit
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     memset_0
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

NTSTATUS __stdcall ExInitializeResourceLite(PERESOURCE Resource)
{
  ULONG_PTR v2; // rdi
  KSPIN_LOCK *v4; // rsi
  unsigned __int16 *v5; // rax
  __int64 v6; // rbp
  int RecordedStackTraceIndex; // eax

  memset_0(Resource, 0, sizeof(_ERESOURCE));
  Resource->SystemResourcesList.Blink = &Resource->SystemResourcesList;
  Resource->SystemResourcesList.Flink = &Resource->SystemResourcesList;
  v2 = 0LL;
  Resource->SharedWaiters = 0LL;
  Resource->ExclusiveWaiters = 0LL;
  Resource->SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v4 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      v5 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
      v6 = (__int64)v5;
      if ( v5 )
      {
        RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v4, v5);
        LOWORD(v2) = RecordedStackTraceIndex;
        if ( !RecordedStackTraceIndex )
        {
          RtlStdReleaseStackTrace((__int64)v4, v6);
        }
      }
    }
    v2 = (unsigned __int16)v2;
  }
  Resource->CreatorBackTraceIndex = v2;
  HIDWORD(Resource->Reserved2) = -1;
  ExpAddResourceToSystemResourceList(Resource);
  __incgsdword(0x9058u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(65544, (__int64)Resource, 0, 0);
  }
  return 0;
}
