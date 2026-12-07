/*
 * XREFs of ?ndisSetDevicePowerOnComplete@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?NdisTraceLoggingCompletedD0State@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisSetDevicePowerOnComplete(struct _DEVICE_OBJECT *a1, struct _IRP *a2, char *a3)
{
  int Status; // edi
  char v7[4]; // [rsp+30h] [rbp-18h]

  if ( (*((_DWORD *)a3 + 30) & 0x80u) != 0 )
  {
    Status = 0;
  }
  else
  {
    Status = a2->IoStatus.Status;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = Status;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x50u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a3,
      *(_DWORD *)v7);
  }
  ndisLogMiniportEvent((struct _NDIS_MINIPORT_BLOCK *)a3, 0xCu);
  NdisTraceLoggingCompletedD0State((struct _NDIS_MINIPORT_BLOCK *)a3, Status);
  ndisReferenceMiniportNoCheck((struct _NDIS_MINIPORT_BLOCK *)a3, 0xCu);
  *((_QWORD *)a3 + 677) = a2;
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a3 + 5384), (WORK_QUEUE_TYPE)40);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x51u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a3);
  }
  return 3221225494LL;
}
