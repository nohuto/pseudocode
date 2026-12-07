/*
 * XREFs of ndisWatchdogReportTimeoutToDriver
 * Callers:
 *     ndisReportTimeoutWaitingForExternalDriver
 * Callees:
 *     ?ndisWdfNotifyStuckOperation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CX_STUCK_OPERATION_TYPE@@_K@Z
 *     ndisGetMiniportFromObject
 */

void __fastcall ndisWatchdogReportTimeoutToDriver(int a1, __int64 a2)
{
  struct _NDIS_MINIPORT_BLOCK *MiniportFromObject; // rax
  __int64 v3; // r8
  __int64 v4; // r9

  if ( a1 == 35 )
  {
    MiniportFromObject = (struct _NDIS_MINIPORT_BLOCK *)ndisGetMiniportFromObject(*(unsigned __int8 **)(a2 + 16));
    if ( MiniportFromObject )
    {
      ndisWdfNotifyStuckOperation(MiniportFromObject, 1LL, *(_QWORD *)(v3 + 40), v4);
    }
  }
}
