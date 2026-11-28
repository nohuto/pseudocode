/*
 * XREFs of CallbackFdoDeviceSetD0 @ 0x140005C10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140005850 (UnblockWorkBlockedOnPendingParentD0.c)
 *     AllocateWorkerIfNeeded @ 0x140005CBC (AllocateWorkerIfNeeded.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 */

void __fastcall CallbackFdoDeviceSetD0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64) + 8LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 1384LL),
      4u,
      3u,
      0x24u,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL));
  if ( (int)AllocateWorkerIfNeeded(v1, UnblockWorkBlockedOnPendingParentD0) < 0 )
    UnblockWorkBlockedOnPendingParentD0((char *)v1);
  UsbcReleaseRemoveLock(v1, gSetD0Tag);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v1 + 200), gSetD0Tag, 0x20u);
}
