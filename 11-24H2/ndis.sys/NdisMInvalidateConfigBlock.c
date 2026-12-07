/*
 * XREFs of NdisMInvalidateConfigBlock
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

void NdisMInvalidateConfigBlock(NDIS_HANDLE NdisMiniportHandle, NDIS_SRIOV_FUNCTION_ID VFId, ULONGLONG BlockMask)
{
  _IRP *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  _IRP::<unnamed_type_AssociatedIrp> v9; // rax
  KIRQL Irql; // [rsp+50h] [rbp+8h] BYREF

  Irql = 0;
  v6 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x84u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      NdisMiniportHandle);
  }
  IoAcquireCancelSpinLock(&Irql);
  v7 = *((_QWORD *)NdisMiniportHandle + 579);
  if ( v7 )
  {
    v6 = (_IRP *)*((_QWORD *)NdisMiniportHandle + 579);
    _InterlockedExchange64((volatile __int64 *)(v7 + 104), 0LL);
    *((_QWORD *)NdisMiniportHandle + 579) = 0LL;
  }
  else
  {
    v8 = *((_QWORD *)NdisMiniportHandle + 578);
    if ( v8 )
    {
      *((_QWORD *)NdisMiniportHandle + 578) = BlockMask | v8;
      if ( *((_WORD *)NdisMiniportHandle + 2340) != VFId )
      {
        *((_WORD *)NdisMiniportHandle + 2340) = -1;
      }
    }
    else
    {
      *((_QWORD *)NdisMiniportHandle + 578) = BlockMask;
      *((_WORD *)NdisMiniportHandle + 2340) = VFId;
    }
  }
  IoReleaseCancelSpinLock(Irql);
  if ( v6 )
  {
    v9.MasterIrp = (_IRP *)v6->AssociatedIrp;
    v9.MasterIrp->Type = VFId;
    v9.MasterIrp->MdlAddress = (_MDL *)BlockMask;
    v6->IoStatus.Status = 0;
    v6->IoStatus.Information = 16LL;
    IofCompleteRequest(v6, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x85u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      NdisMiniportHandle);
  }
}
