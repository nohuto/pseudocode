/*
 * XREFs of ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 * Callers:
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     NdisClMakeCall
 *     NdisCmAddPartyComplete
 *     NdisCmCloseCallComplete
 *     NdisCmDropPartyComplete
 *     NdisCmMakeCallComplete
 *     NdisCoDeleteVc
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDLLq
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisDereferenceVcPtr(struct _NDIS_CO_VC_PTR_BLOCK *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _NDIS_CO_VC_PTR_BLOCK *v4; // rbx
  _NDIS_CO_VC_BLOCK **p_VcBlock; // rdi
  KIRQL v6; // al
  bool v7; // zf
  KSPIN_LOCK *v8; // r15
  KIRQL v9; // r14
  unsigned int *pVcFlags; // rcx
  char v11; // si
  KIRQL v12; // al
  KIRQL v13; // dl
  KSPIN_LOCK *p_Lock; // rcx
  int MessageGuid; // [rsp+20h] [rbp-58h]

  v4 = a1;
  p_VcBlock = &a1->VcBlock;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDLLq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid, (char)a1);
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&v4->Lock);
  v7 = v4->References-- == 1;
  v8 = (KSPIN_LOCK *)*p_VcBlock;
  v9 = v6;
  if ( !v7 )
  {
    v13 = v6;
    p_Lock = &v4->Lock;
    goto LABEL_27;
  }
  pVcFlags = v4->pVcFlags;
  if ( (*pVcFlags & 8) != 0 )
  {
    p_VcBlock = &v4->VcBlock;
    *pVcFlags &= ~8u;
  }
  if ( v4->CallMiniportDeleteVc )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x1Fu,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      p_VcBlock = &v4->VcBlock;
    }
    KeReleaseSpinLockFromDpcLevel(&v4->Lock);
    v4->WCoDeleteVcHandler(v4->MiniportContext);
    KeAcquireSpinLockAtDpcLevel(&v4->Lock);
  }
  if ( v4 == (struct _NDIS_CO_VC_PTR_BLOCK *)v8[5] )
  {
    v11 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x20u,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
    }
    v11 = 1;
  }
  KeReleaseSpinLock(&v4->Lock, v9);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x21u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      v4,
      *p_VcBlock);
  }
  ExFreePoolWithTag(v4, 0);
  v4 = 0LL;
  v12 = KeAcquireSpinLockRaiseToDpc(v8 + 1);
  if ( v11 )
  {
    v8[4] = 0LL;
  }
  else
  {
    v8[5] = 0LL;
  }
  if ( v8[4] || v8[5] )
  {
    v13 = v12;
    p_Lock = v8 + 1;
LABEL_27:
    KeReleaseSpinLock(p_Lock, v13);
    goto LABEL_28;
  }
  KeReleaseSpinLock(v8 + 1, v12);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x22u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      v8);
  }
  ExFreePoolWithTag(v8, 0);
LABEL_28:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x23u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      v4);
  }
}
