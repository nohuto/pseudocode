/*
 * XREFs of ??0PASSIVE_DELAYED_WORK@@QEAA@XZ
 * Callers:
 *     ??0RAPID_HPD_MANAGER_2@@QEAA@XZ
 * Callees:
 *     memset
 */

PASSIVE_DELAYED_WORK *__fastcall PASSIVE_DELAYED_WORK::PASSIVE_DELAYED_WORK(char *DeferredContext)
{
  memset(DeferredContext, 0, 0x40uLL);
  memset(DeferredContext + 64, 0, 0x40uLL);
  *((_QWORD *)DeferredContext + 16) = 0LL;
  *((_QWORD *)DeferredContext + 17) = 0LL;
  *((_QWORD *)DeferredContext + 18) = 0LL;
  *((_DWORD *)DeferredContext + 38) = 0;
  *((_OWORD *)DeferredContext + 10) = 0LL;
  *((_QWORD *)DeferredContext + 22) = 0LL;
  *((_DWORD *)DeferredContext + 46) = 0;
  *((_DWORD *)DeferredContext + 47) = 0;
  *((_DWORD *)DeferredContext + 48) = 0;
  KeInitializeTimerEx((PKTIMER)DeferredContext, NotificationTimer);
  KeInitializeDpc((PRKDPC)DeferredContext + 1, PASSIVE_DELAYED_WORK::DpcCallback, DeferredContext);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 160), NotificationEvent, 1u);
  return (PASSIVE_DELAYED_WORK *)DeferredContext;
}
