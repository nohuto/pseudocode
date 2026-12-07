/*
 * XREFs of ?ndisCreatePMRejectWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_SINGLE_LIST_ENTRY@@H@Z
 * Callers:
 *     ?ndisPMAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddWOLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ndisCreatePMRejectWorkItem(_LIST_ENTRY *a1, _LIST_ENTRY *a2, int a3)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v8; // r14

  if ( !a2 )
  {
    return 0LL;
  }
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'iwDN');
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].List.Flink = a1;
    Pool2[1].List.Blink = a2;
    LODWORD(Pool2[1].WorkerRoutine) = a3;
    ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a1, 0xFu);
    v8->Parameter = v8;
    v8->WorkerRoutine = ndisPMRejectAsync;
    v8->List.Flink = 0LL;
    ExQueueWorkItem(v8, (WORK_QUEUE_TYPE)40);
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
        0x49u,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids);
    }
    return 3221225626LL;
  }
}
