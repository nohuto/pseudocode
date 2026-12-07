/*
 * XREFs of ?ndisIfUpdateInterfaceOnAddDevice@@YAHPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ?ndisIfUpdatePersistedInterfaceInfo@@YAHPEAEKK0@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memmove
 *     memset
 *     NdisAllocateRefCount
 *     NdisDereferenceWithTag
 *     NdisFreeRefCount
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisIfUpdateInterfaceOnAddDevice(struct _NDIS_IF_BLOCK *a1, struct _NDIS_MINIPORT_BLOCK *a2)
{
  unsigned int v2; // ebx
  _IF_COUNTED_STRING_LH *p_ifDescr; // r14
  bool v6; // r12
  struct NDIS_REFCOUNT_HANDLE__ *RefCount; // rsi
  KIRQL v8; // al
  KIRQL v9; // r15
  unsigned __int16 Length; // cx
  unsigned __int16 v12; // ax
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // rcx
  char v14[4]; // [rsp+38h] [rbp-60h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF
  void *p_ifAdminStatus; // [rsp+58h] [rbp-40h]
  int v18; // [rsp+60h] [rbp-38h]
  int v19; // [rsp+64h] [rbp-34h]

  v2 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2);
  }
  p_ifDescr = &a1->ifDescr;
  if ( a1->ifDescr.Length )
  {
    RtlInitUnicodeString(&DestinationString, a1->ifDescr.String);
    v6 = RtlCompareUnicodeString(&DestinationString, a2->pAdapterInstanceName, 1u) != 0;
  }
  else
  {
    v6 = 1;
  }
  RefCount = (struct NDIS_REFCOUNT_HANDLE__ *)NdisAllocateRefCount(0x1Eu, 2);
  v8 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v9 = v8;
  if ( a1->MiniportAvailable )
  {
    v2 = -1073741823;
    KeReleaseSpinLock(&ndisIfListLock, v8);
    NdisDereferenceWithTag((ULONG_PTR)RefCount, 0xFFu);
    NdisFreeRefCount(RefCount);
    goto LABEL_7;
  }
  if ( v6 )
  {
    memset(&a1->ifDescr, 0, sizeof(a1->ifDescr));
    Length = a2->pAdapterInstanceName->Length;
    v12 = 512;
    if ( Length > 0x200u )
    {
      p_ifDescr->Length = 512;
LABEL_15:
      memmove(a1->ifDescr.String, a2->pAdapterInstanceName->Buffer, v12);
      goto LABEL_16;
    }
    p_ifDescr->Length = Length;
    v12 = Length;
    if ( Length )
    {
      goto LABEL_15;
    }
  }
LABEL_16:
  RefCountTracker = a1->RefCountTracker;
  a1->ifAdminStatus = a2->AdminStatus;
  *(_QWORD *)&a1->ifOperStatus = 2LL;
  NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)RefCountTracker, 0xCu);
  ++a1->Ref;
  a1->LastMiniportFatalErrorReason = NdisMEvent_Unknown;
  KeAcquireSpinLockAtDpcLevel(&SpinLock);
  a1->MiniportAvailable = 1;
  a1->MiniportLinkReference = 1;
  a1->Miniport = a2;
  a1->MpRefCountTracker = RefCount;
  a2->IfBlock = a1;
  a2->IfBlockAvailable = 1;
  KeReleaseSpinLockFromDpcLevel(&SpinLock);
  a2->IfIndex = a1->ifIndex;
  a2->NetLuid.Value = a1->NetLuid.Value;
  a2->OperStatus = a1->ifOperStatus;
  a2->OperStatusFlags = 0;
  KeReleaseSpinLock(&ndisIfListLock, v9);
  if ( v6 )
  {
    ndisIfUpdatePersistedInterfaceInfo((unsigned __int8 *)&a1->NetLuid, 516, 520, (unsigned __int8 *)&a1->ifDescr);
    v16 = 2LL;
    p_ifAdminStatus = &a1->ifDescr;
    v18 = 516;
    v19 = 4;
    ndisNsiNotifyClientInterfaceChange((__int64)a1, 0, (__int64)&v16, 1);
  }
  v16 = 0LL;
  p_ifAdminStatus = &a1->ifAdminStatus;
  v18 = 4;
  v19 = 16;
  ndisNsiNotifyClientInterfaceChange((__int64)a1, 0, (__int64)&v16, 0);
  ndisNsiSyncMiniportOperStatusNotification(a2);
LABEL_7:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v14 = v2;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xFu,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2,
      *(_DWORD *)v14,
      *(_QWORD *)&DestinationString.Length,
      DestinationString.Buffer);
  }
  return v2;
}
