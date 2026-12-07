/*
 * XREFs of NdisMResetMiniport
 * Callers:
 *     ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisScheduleWorkItemInternal@@YAXPEAU_NDIS_WORK_ITEM@@@Z
 *     WPP_RECORDER_SF_q
 */

void NdisMResetMiniport(NDIS_HANDLE MiniportAdapterHandle)
{
  struct _NDIS_WORK_ITEM *Pool2; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0xAu,
      (LPGUID)&WPP_5c8f887eaf433a39d6a8a30c25163583_Traceguids,
      MiniportAdapterHandle);
  }
  if ( *(_QWORD *)(*((_QWORD *)MiniportAdapterHandle + 470) + 216LL)
    && (unsigned __int8)ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 8u) )
  {
    Pool2 = (struct _NDIS_WORK_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'iwDN');
    if ( Pool2 )
    {
      Pool2->Context = MiniportAdapterHandle;
      Pool2->Routine = (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))ndisQueuedResetMiniport;
      ndisScheduleWorkItemInternal(Pool2);
    }
    else
    {
      ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 8u);
    }
  }
}
