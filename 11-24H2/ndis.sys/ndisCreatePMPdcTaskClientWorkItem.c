/*
 * XREFs of ?ndisCreatePMPdcTaskClientWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMEvaluateMagicPacketWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 * Callees:
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ndisCreatePMPdcTaskClientWorkItem(_LIST_ENTRY *a1)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v3; // rbx

  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].List.Flink = a1;
    if ( (unsigned __int8)ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a1, 0x12u) )
    {
      v3->List.Flink = 0LL;
      v3->WorkerRoutine = ndisPMPDCTaskClient;
      v3->Parameter = v3;
      ExQueueWorkItem(v3, (WORK_QUEUE_TYPE)40);
    }
    else
    {
      ExFreePoolWithTag(v3, 0);
    }
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x8Au,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids);
    }
    return 3221225626LL;
  }
}
