/*
 * XREFs of ?ndisMLiveBugCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_K111@Z
 * Callers:
 *     ?ndisMReenumerateFailedAdapterInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ndisNblTrackerWatchdogWorkerRoutine
 *     ndisReportTimeoutWaitingForExternalDriver
 * Callees:
 *     <none>
 */

void __fastcall ndisMLiveBugCheck(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2, __int64 a3)
{
  DbgkWerCaptureLiveKernelDump((__int64)L"NDIS", 350LL, a2, a3);
}
