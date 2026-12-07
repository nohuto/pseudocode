/*
 * XREFs of ??0NdisWatchdogState@@QEAA@XZ
 * Callers:
 *     ?ndisAllocateWatchdog@@YAPEAUNDISWATCHDOG__@@XZ
 * Callees:
 *     <none>
 */

NdisWatchdogState *__fastcall NdisWatchdogState::NdisWatchdogState(char *DeferredContext)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx

  *((_QWORD *)DeferredContext + 20) = 0LL;
  *((_DWORD *)DeferredContext + 48) = 0;
  *(_OWORD *)(DeferredContext + 200) = 0LL;
  *(_OWORD *)(DeferredContext + 216) = 0LL;
  *(_OWORD *)(DeferredContext + 232) = 0LL;
  *(_OWORD *)(DeferredContext + 248) = 0LL;
  DeferredContext[264] = 0;
  KeInitializeDpc((PRKDPC)DeferredContext, ndisWatchdogTimeoutDpc, DeferredContext);
  KeInitializeTimer((PKTIMER)DeferredContext + 1);
  *((_QWORD *)DeferredContext + 19) = DeferredContext;
  *((_QWORD *)DeferredContext + 18) = ndisWatchdogTimeoutWorkerRoutine;
  *((_QWORD *)DeferredContext + 16) = 0LL;
  KeInitializeEvent((PRKEVENT)DeferredContext + 7, NotificationEvent, 1u);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&g_ndisWatchdogLock, 0);
  v2 = qword_140121798;
  v3 = DeferredContext + 272;
  if ( (_QWORD *)*qword_140121798 != &g_ndisWatchdogList )
  {
    __fastfail(3u);
  }
  *v3 = &g_ndisWatchdogList;
  *((_QWORD *)DeferredContext + 35) = v2;
  *v2 = v3;
  qword_140121798 = DeferredContext + 272;
  ExReleasePushLockExclusiveEx((PULONG_PTR)&g_ndisWatchdogLock, 0);
  KeLeaveCriticalRegion();
  return (NdisWatchdogState *)DeferredContext;
}
