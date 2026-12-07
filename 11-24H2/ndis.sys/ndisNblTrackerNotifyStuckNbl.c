/*
 * XREFs of ?ndisNblTrackerNotifyStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 * Callers:
 *     ?ndisNblTrackerWatchdogTimer@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callees:
 *     ?ndisNblTrackerDebugBreak@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 *     ?ndisNblTrackerReportStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 *     ?ndisNblTrackerSetSqmFlag@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 *     ?NdisTraceLoggingStuckNbl@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 */

void __fastcall ndisNblTrackerNotifyStuckNbl(struct _NDIS_NBL_TRACKER *a1)
{
  int v1; // edi
  int v3; // edi

  v1 = *(_DWORD *)ndisNblTrackerStuckNblDisposition;
  if ( (*((_DWORD *)a1 + 4) & 0x10000) == 0 )
  {
    *((_WORD *)a1 + 9) |= 1u;
    NdisTraceLoggingStuckNbl(a1);
    ndisNblTrackerReportStuckNbl(a1);
    ndisLastFailedNblTracker = a1;
    v3 = v1 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        ndisNblTrackerSetSqmFlag(a1);
      }
    }
    else
    {
      ndisNblTrackerDebugBreak(a1);
    }
  }
}
