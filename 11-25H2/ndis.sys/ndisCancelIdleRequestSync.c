/*
 * XREFs of ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 * Callers:
 *     ?ndisAoAcWakeWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ?ndisRequestNicActive@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdmSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callees:
 *     ?ndisAllocateArmedWatchdog@@YAPEAUNDISWATCHDOG__@@PEAXK0K_K@Z
 *     ?ndisCancelIdleRequest@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KK@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 */

void __fastcall ndisCancelIdleRequestSync(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2, int a3, char a4)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rdi
  struct NDISWATCHDOG__ *ArmedWatchdog; // rbx
  KIRQL v10; // dl

  SelectiveSuspend = a1->SelectiveSuspend;
  ArmedWatchdog = ndisAllocateArmedWatchdog(
                    (unsigned int *)&a1->Header.Type,
                    38,
                    a1->DriverHandle->CancelIdleNotificationHandler,
                    0x2710u,
                    0LL);
  ndisCancelIdleRequest(a1, a2, a3);
  ndisWaitForEventThenDisarmWatchdog(ArmedWatchdog, (struct _KEVENT *)((char *)SelectiveSuspend + 200));
  if ( !a4 )
  {
    if ( ArmedWatchdog == (struct NDISWATCHDOG__ *)-1LL )
    {
      return;
    }
    goto LABEL_3;
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  if ( (*((_DWORD *)SelectiveSuspend + 126) & 0x410) == 0x10 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v10);
    ndisWaitForKernelObject((char *)SelectiveSuspend + 248);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v10);
  }
  if ( ArmedWatchdog != (struct NDISWATCHDOG__ *)-1LL )
  {
LABEL_3:
    ndisFreeWatchdog(ArmedWatchdog);
  }
}
