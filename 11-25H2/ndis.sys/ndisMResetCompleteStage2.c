/*
 * XREFs of ?ndisMResetCompleteStage2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     NdisMResetComplete
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeQueueWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAPEAXPEAP6AXPEAX3@Z@Z
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     NdisMIndicateStatusEx
 */

void __fastcall ndisMResetCompleteStage2(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_OPEN_BLOCK *ResetOpen; // rax
  void *v3; // rdi
  _KEVENT *ResetCompletedEvent; // rcx
  void *v5; // [rsp+20h] [rbp-49h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+30h] [rbp-39h] BYREF

  v5 = 0LL;
  if ( (a1->Flags & 0x40000) != 0 )
  {
    ResetOpen = a1->ResetOpen;
    a1->ResetOpen = 0LL;
    v5 = ResetOpen;
  }
  else
  {
    ndisMDeQueueWorkItem(a1, NdisWorkItemResetInProgress, (_SINGLE_LIST_ENTRY **)&v5, 0LL);
  }
  _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFDFFFFF);
  ndisMRestoreOpenHandlers(a1, 1u);
  a1->MiniportThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(&a1->Lock);
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
  StatusIndication.StatusBuffer = &a1->ResetStatus;
  StatusIndication.SourceHandle = a1;
  StatusIndication.StatusCode = 1073807365;
  StatusIndication.StatusBufferSize = 4;
  NdisMIndicateStatusEx(a1, &StatusIndication);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
  v3 = v5;
  if ( v5 )
  {
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    (*((void (__fastcall **)(_QWORD, _QWORD))v3 + 25))(*((_QWORD *)v3 + 4), (unsigned int)a1->ResetStatus);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    ndisMDereferenceOpenLocked((struct _NDIS_OPEN_BLOCK *)v3, 8u);
  }
  ResetCompletedEvent = a1->ResetCompletedEvent;
  if ( ResetCompletedEvent )
  {
    KeSetEvent(ResetCompletedEvent, 0, 0);
  }
}
