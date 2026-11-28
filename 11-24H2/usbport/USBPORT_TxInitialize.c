/*
 * XREFs of USBPORT_TxInitialize @ 0x180032930
 * Callers:
 *     USBPORT_InitStateVars @ 0x180033FC4 (USBPORT_InitStateVars.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORT_TxInitialize(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  *(_QWORD *)(v1 + 872) = v1 + 864;
  *(_QWORD *)(v1 + 864) = v1 + 864;
  *(_QWORD *)(v1 + 952) = v1 + 944;
  *(_QWORD *)(v1 + 944) = v1 + 944;
  *(_QWORD *)(v1 + 4400) = v1 + 4392;
  *(_QWORD *)(v1 + 4392) = v1 + 4392;
  KeInitializeEvent((PRKEVENT)(v1 + 4408), NotificationEvent, 1u);
  *(_QWORD *)(v1 + 4440) = v1 + 4432;
  *(_QWORD *)(v1 + 4432) = v1 + 4432;
  KeInitializeEvent((PRKEVENT)(v1 + 4448), NotificationEvent, 1u);
  *(_DWORD *)(v1 + 4472) = 0;
  *(_DWORD *)(v1 + 4476) = 0;
  *(_QWORD *)(v1 + 4488) = v1 + 4480;
  *(_QWORD *)(v1 + 4480) = v1 + 4480;
  KeInitializeEvent((PRKEVENT)(v1 + 4496), NotificationEvent, 1u);
  IoCsqInitializeEx(
    (PIO_CSQ)(v1 + 800),
    (PIO_CSQ_INSERT_IRP_EX)USBPORT_TxCsqInsertIrpEx,
    (PIO_CSQ_REMOVE_IRP)USBPORT_TxCsqRemoveIrp,
    (PIO_CSQ_PEEK_NEXT_IRP)USBPORT_TxCsqPeekNextIrp,
    (PIO_CSQ_ACQUIRE_LOCK)USBPORT_TxCsqAcquireLock,
    (PIO_CSQ_RELEASE_LOCK)USBPORT_TxCsqReleaseLock,
    (PIO_CSQ_COMPLETE_CANCELED_IRP)USBPORT_TxCsqCompleteCanceledIrp);
  *(_QWORD *)(v1 + 4528) = v1 + 4520;
  *(_QWORD *)(v1 + 4520) = v1 + 4520;
  *(_QWORD *)(v1 + 4544) = v1 + 4536;
  *(_QWORD *)(v1 + 4536) = v1 + 4536;
  *(_QWORD *)(v1 + 4560) = v1 + 4552;
  *(_QWORD *)(v1 + 4552) = v1 + 4552;
  return IoCsqInitializeEx(
           (PIO_CSQ)(v1 + 880),
           (PIO_CSQ_INSERT_IRP_EX)USBPORT_AxCsqInsertIrpEx,
           (PIO_CSQ_REMOVE_IRP)USBPORT_AxCsqRemoveIrp,
           (PIO_CSQ_PEEK_NEXT_IRP)USBPORT_AxCsqPeekNextIrp,
           (PIO_CSQ_ACQUIRE_LOCK)USBPORT_AxCsqAcquireLock,
           (PIO_CSQ_RELEASE_LOCK)USBPORT_AxCsqReleaseLock,
           (PIO_CSQ_COMPLETE_CANCELED_IRP)USBPORT_AxCsqCompleteCanceledIrp);
}
