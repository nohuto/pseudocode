/*
 * XREFs of ?ndisMReset@@YAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMQueueWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAX@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     NdisMResetComplete
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisMReset(_SINGLE_LIST_ENTRY *a1)
{
  _SINGLE_LIST_ENTRY *Next; // rbx
  unsigned int v3; // edi
  KIRQL v4; // dl
  KIRQL v5; // dl
  __int64 v6; // rcx
  KIRQL v7; // r14
  KIRQL v8; // dl
  LPGUID MessageGuid; // [rsp+28h] [rbp-79h]
  __int64 v11; // [rsp+38h] [rbp-69h]
  KIRQL NewIrql; // [rsp+48h] [rbp-59h] BYREF
  BOOLEAN AddressingReset[15]; // [rsp+49h] [rbp-58h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+58h] [rbp-49h] BYREF

  Next = a1[2].Next;
  NewIrql = 0;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x48u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      Next);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)Next, &NewIrql);
  if ( (HIDWORD(Next[15].Next) & 0x80000) != 0 )
  {
    v3 = -2147418111;
LABEL_28:
    v8 = NewIrql;
    Next[65].Next = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)&Next[12], v8);
    goto LABEL_29;
  }
  v3 = -1073676275;
  if ( ((__int64)Next[15].Next & 0x40000) != 0 )
  {
    if ( ((__int64)Next[15].Next & 0x200000) != 0 )
    {
      goto LABEL_28;
    }
  }
  else if ( (unsigned int)ndisMQueueWorkItem((struct _NDIS_MINIPORT_BLOCK *)Next, NdisWorkItemResetRequested, a1) )
  {
    goto LABEL_28;
  }
  v3 = -2147418111;
  if ( LOBYTE(Next[4].Next) >= 6u || !Next[470].Next[24].Next )
  {
    goto LABEL_28;
  }
  ndisMReferenceOpen((__int64)a1, 8u);
  Next[49].Next = a1;
  if ( ((__int64)Next[15].Next & 0x40000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&Next[15], 0x100000u);
    if ( !BYTE1(Next[11].Next) )
    {
      BYTE1(Next[11].Next) = 1;
      Next[233].Next = (_SINGLE_LIST_ENTRY *)KeGetCurrentThread();
      ndisMProcessDeferred((struct _NDIS_MINIPORT_BLOCK *)Next);
      BYTE1(Next[11].Next) = 0;
      Next[233].Next = 0LL;
    }
    v3 = 259;
    goto LABEL_28;
  }
  AddressingReset[0] = 0;
  _InterlockedOr((volatile signed __int32 *)&Next[15], 0x280000u);
  ndisMSwapOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)Next, 1u);
  while ( LODWORD(Next[228].Next) )
  {
    v4 = NewIrql;
    Next[65].Next = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)&Next[12], v4);
    KeStallExecutionProcessor(1u);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)Next, &NewIrql);
  }
  if ( HIDWORD(Next[483].Next) != 1 )
  {
    BYTE2(Next[116].Next) &= ~1u;
    v3 = -1073741637;
    HIDWORD(Next[67].Next) = -1073741637;
    Next[49].Next = 0LL;
    _InterlockedAnd((volatile signed __int32 *)&Next[15], 0xFFD7FFFF);
    ndisMDereferenceOpenLocked((struct _NDIS_OPEN_BLOCK *)a1, 8u);
    goto LABEL_28;
  }
  v5 = NewIrql;
  Next[65].Next = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)&Next[12], v5);
  StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
  StatusIndication.SourceHandle = Next;
  StatusIndication.StatusCode = 1073807364;
  StatusIndication.StatusBuffer = 0LL;
  StatusIndication.StatusBufferSize = 0;
  NdisMIndicateStatusEx(Next, &StatusIndication);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x49u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      Next);
  }
  if ( (byte_140120101 & 4) != 0 )
  {
    LODWORD(v11) = 65538;
    LODWORD(MessageGuid) = Next[507].Next;
    McTemplateK0jqxd_EtwWriteTransfer(
      v6,
      &CallMiniportReset,
      (const GUID *)&Next[501],
      (__int64)&Next[501],
      (__int64)MessageGuid,
      (__int64)Next[503].Next,
      v11);
  }
  v7 = KfRaiseIrql(2u);
  v3 = ((__int64 (__fastcall *)(BOOLEAN *, _SINGLE_LIST_ENTRY *))Next[470].Next[24].Next)(AddressingReset, Next[3].Next);
  if ( v7 != 2 )
  {
    KeLowerIrql(v7);
  }
  if ( v3 != 259 )
  {
    NdisMResetComplete(Next, v3, AddressingReset[0]);
    v3 = 259;
  }
LABEL_29:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x4Au,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      Next);
  }
  return v3;
}
