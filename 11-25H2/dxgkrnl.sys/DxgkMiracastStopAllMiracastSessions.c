/*
 * XREFs of DxgkMiracastStopAllMiracastSessions
 * Callers:
 *     ?DodTerminateIndirectOutput@ADAPTER_DISPLAY@@QEAAJI@Z
 *     DpiMiracastConnectedStandbyDelayWork
 *     DpiMiracastHandlePowerCallback
 *     DxgkSessionDisconnected
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiMiracastAddRefMiracastDeviceContext
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastStopMiracastSessionSync
 */

void __fastcall DxgkMiracastStopAllMiracastSessions(char a1, LARGE_INTEGER *a2, unsigned int a3)
{
  int *v6; // rsi
  __int64 i; // rbx
  __int64 v8; // rdi
  int *v9; // rdi

  while ( 1 )
  {
    v6 = 0LL;
    AcquireMiniportListMutex();
    for ( i = qword_14016D350; (__int64 *)i != &qword_14016D350; i = *(_QWORD *)i )
    {
      v8 = i + 32;
      v6 = (int *)i;
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe(i + 32);
      *(_QWORD *)(i + 88) = KeGetCurrentThread();
      if ( (unsigned int)(*(_DWORD *)(i + 408) - 1) <= 1 )
      {
        DpiMiracastAddRefMiracastDeviceContext(i, (unsigned int)&DxgkMiracastStopAllMiracastSessions);
        *(_QWORD *)(i + 88) = 0LL;
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(v8);
        break;
      }
      *(_QWORD *)(i + 88) = 0LL;
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(v8);
    }
    v9 = 0LL;
    if ( (__int64 *)i != &qword_14016D350 )
    {
      v9 = v6;
    }
    ReleaseMiniportListMutex();
    if ( !v9 )
    {
      break;
    }
    DpiMiracastStopMiracastSessionSync(v9, a1, a2, 0LL, a3, 0);
    DpiMiracastReleaseMiracastDeviceContext(v9, (unsigned int)&DxgkMiracastStopAllMiracastSessions);
  }
}
