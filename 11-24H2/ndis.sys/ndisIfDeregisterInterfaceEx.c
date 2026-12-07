/*
 * XREFs of ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 * Callers:
 *     ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 *     NdisIfDeregisterInterface
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfDereferenceMiniport@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisIfFindInterface@@YAPEAU_NDIS_IF_BLOCK@@K@Z
 *     ?ndisIfReferenceMiniport@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?NdisMRemoveMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     ?ndisPcwNotifyIfBlockRemoval@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_d
 */

void __fastcall ndisIfDeregisterInterfaceEx(int a1, enum CallRunMode a2)
{
  struct _NDIS_IF_BLOCK *Interface; // rax
  KIRQL v5; // dl
  struct _NDIS_IF_BLOCK *v6; // rbx
  struct _NDIS_MINIPORT_BLOCK *v7; // rax
  struct _NDIS_MINIPORT_BLOCK *v8; // rbp
  KIRQL v9; // di
  unsigned __int16 v10; // r9
  UCHAR v11; // dl
  struct _NDIS_MINIPORT_BLOCK *v12; // rdx
  KIRQL v13; // di
  __int64 v14; // [rsp+28h] [rbp-40h]
  _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_e5d52f028d6137a5aba31a802d839fee_Traceguids,
      a1,
      *(_QWORD *)&Event.Header.Lock,
      Event.Header.WaitListHead.Flink,
      Event.Header.WaitListHead.Blink);
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  Interface = ndisIfFindInterface(a1);
  v6 = Interface;
  if ( Interface->AlreadyDeregistered )
  {
    KeReleaseSpinLock(&ndisIfListLock, v5);
    goto LABEL_5;
  }
  Interface->AlreadyDeregistered = 1;
  KeReleaseSpinLock(&ndisIfListLock, v5);
  if ( !v6 )
  {
LABEL_5:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v10 = 15;
    v11 = 3;
LABEL_16:
    LODWORD(v14) = a1;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      0x16u,
      v10,
      (LPGUID)&WPP_e5d52f028d6137a5aba31a802d839fee_Traceguids,
      v14);
    return;
  }
  v7 = ndisIfReferenceMiniport(v6, 0x14u);
  v8 = v7;
  if ( v7 )
  {
    ndisMSetMiniportReadyForBinding(v7, 0, 0x800000u, RunSynchronous);
    NdisMRemoveMiniportInternal(v8, 0x4Cu);
    ndisIfDereferenceMiniport(v6, v12, 0x14u);
  }
  ndisPcwNotifyIfBlockRemoval(v6);
  ndisNsiNotifyClientInterfaceChange((__int64)v6, 2, 0LL, 1);
  if ( a2 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    IFBLOCK_DECREMENT_REF(v6, 0xFFu);
    KeReleaseSpinLock(&ndisIfListLock, v9);
  }
  else
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v6->AsyncEvent = &Event;
    v13 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    IFBLOCK_DECREMENT_REF(v6, 0xFFu);
    KeReleaseSpinLock(&ndisIfListLock, v13);
    ndisWaitForKernelObject(&Event);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 16;
    v11 = 4;
    goto LABEL_16;
  }
}
