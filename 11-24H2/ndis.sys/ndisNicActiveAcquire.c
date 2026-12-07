/*
 * XREFs of ?ndisNicActiveAcquire@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisAoAcActiveRefIncrement@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@@Z
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisAoAcCompleteQueuedIrps@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisRequestNicActive@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_DDL
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_LqZ
 *     WPP_RECORDER_SF_qDL
 */

__int64 __fastcall ndisNicActiveAcquire(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *a2,
        struct _NDIS_PM_NIC_ACTIVE *a3,
        struct _IRP *a4)
{
  unsigned int v8; // esi
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbx
  KIRQL v10; // al
  KIRQL v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  __int64 v16; // rdx
  _LIST_ENTRY *p_ListEntry; // rcx
  _LIST_ENTRY *v19; // rdx
  unsigned int v20; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v22[8]; // [rsp+28h] [rbp-40h]
  char v23[8]; // [rsp+30h] [rbp-38h]
  char v24[8]; // [rsp+38h] [rbp-30h]

  v8 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDL(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)a3, 0x10u, (int)MessageGuid);
  }
  AoAc = a1->AoAc;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  ++*((_DWORD *)a2 + 7);
  v11 = v10;
  ndisAoAcActiveRefIncrement((__int64)AoAc, *((_DWORD *)a3 + 4));
  if ( (unsigned int)(*((_DWORD *)AoAc + 16) - 3) <= 1 )
  {
    *((_DWORD *)AoAc + 16) = 0;
    ndisAoAcActiveRefSubtract((__int64)AoAc, 0, 1);
    if ( KeCancelTimer((PKTIMER)((char *)AoAc + 72)) )
    {
      ndisDereferenceMiniport(a1, 2u);
    }
  }
  v14 = 0x346DC5D63886594BLL;
  if ( *((_BYTE *)AoAc + 452) )
  {
    *((_BYTE *)AoAc + 452) = 0;
    v13 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)AoAc + 55);
    v12 = v13 / 0x2710uLL;
    if ( v13 / 0x2710uLL > ndisAoAcMaxStartToRefTime )
    {
      ndisAoAcMaxStartToRefTime = v13 / 0x2710uLL;
    }
  }
  if ( *((_BYTE *)AoAc + 464) )
  {
    *((_BYTE *)AoAc + 464) = 0;
    v13 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)AoAc + 57);
    v12 = v13 / 10000;
    if ( v13 / 10000 > ndisAoAcMaxWakeToRefTime )
    {
      ndisAoAcMaxWakeToRefTime = v13 / 10000;
    }
  }
  v15 = *((_DWORD *)AoAc + 13);
  if ( (byte_140120103 & 4) != 0 )
  {
    LODWORD(MessageGuid) = *((_DWORD *)a2 + 6);
    McTemplateK0xqqq_EtwWriteTransfer(
      v13,
      &NicActiveAcquired,
      &a1->InterfaceGuid,
      *((_QWORD *)a3 + 1),
      MessageGuid,
      *((_DWORD *)a2 + 7),
      *((_DWORD *)AoAc + 13));
  }
  if ( !*((_DWORD *)AoAc + 94) || *((_DWORD *)AoAc + 95) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v11);
  }
  else
  {
    if ( *((_DWORD *)AoAc + 13) == 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_LqZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v12,
        v14,
        0x11u,
        (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
        *((_DWORD *)a3 + 4),
        (char)a1,
        &a1->pAdapterInstanceName->Length);
    }
    p_ListEntry = &a4->Tail.Overlay.ListEntry;
    a4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v19 = (_LIST_ENTRY *)*((_QWORD *)AoAc + 5);
    if ( v19->Flink != (_LIST_ENTRY *)((char *)AoAc + 32) )
    {
      __fastfail(3u);
    }
    a4->Tail.Overlay.ListEntry.Blink = v19;
    p_ListEntry->Flink = (_LIST_ENTRY *)((char *)AoAc + 32);
    v19->Flink = p_ListEntry;
    *((_QWORD *)AoAc + 5) = p_ListEntry;
    ++*((_DWORD *)AoAc + 12);
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v11);
    v20 = ndisRequestNicActive(a1, RunAsynchronous);
    v8 = v20;
    if ( v20 != 259 )
    {
      if ( v20 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v22 = v20;
        WPP_RECORDER_SF_Lq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x12u,
          (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
          *(_QWORD *)v22,
          a1);
      }
      ndisAoAcCompleteQueuedIrps(a1, v8);
      v8 = 259;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v24 = v8;
    *(_DWORD *)v23 = v15;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v16,
      0xEu,
      0x13u,
      (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
      a1,
      *(_QWORD *)v23,
      *(_QWORD *)v24);
  }
  return v8;
}
