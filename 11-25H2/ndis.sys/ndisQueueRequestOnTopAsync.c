/*
 * XREFs of ?ndisQueueRequestOnTopAsync@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 * Callees:
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisQueueRequestOnTopAsync(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  unsigned int v4; // edi
  _WORK_QUEUE_ITEM *Pool2; // rbx

  v4 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x18u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      a2);
  }
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'iwDN');
  if ( Pool2 )
  {
    if ( (unsigned __int8)ndisReferenceMiniport(a1, 0x4Au) )
    {
      RtlGetCallersAddress((PVOID *)&Pool2[1].List.Flink, (PVOID *)&Pool2[1].List.Blink);
      Pool2[1].WorkerRoutine = (void (__fastcall *)(void *))a2;
      Pool2[1].Parameter = a1;
      Pool2->List.Flink = 0LL;
      Pool2->WorkerRoutine = ndisProcessRequestAsync;
      Pool2->Parameter = Pool2;
      ExQueueWorkItem(Pool2, (WORK_QUEUE_TYPE)40);
      v4 = 259;
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    v4 = -1073741670;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x19u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      a2,
      v4);
  }
  return v4;
}
