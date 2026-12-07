/*
 * XREFs of ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 * Callers:
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?ndisCompleteLegacyRequest@@YAXPEAXHPEAU_NDIS_REQUEST@@@Z
 *     ?ndisMAbortRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMpHookRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisMRawDirectOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisMRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisReplayDirectOids@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@E@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     NdisMIdleNotificationCompleteEx
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisCancelOidRequestOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAXE@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisMOidRequestCompleteInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int a3,
        struct _NDIS_OID_REQUEST *a4)
{
  int v4; // esi
  int v5; // esi
  _KEVENT *AllDirectRequestsCompletedEvent; // r15
  KIRQL v9; // al
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // rcx
  KIRQL v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 *p_Lock; // rdi
  KIRQL v16; // dl
  KIRQL v17; // al
  NDIS_REFCOUNT_HANDLE__ *v18; // r8
  KIRQL v19; // bp
  __int64 v20; // r9
  unsigned int v21; // edi
  unsigned __int8 i; // al
  _BYTE *v23; // rdx
  char v24; // cl
  _KEVENT *RemoveReadyEvent; // rcx
  NDIS_REFCOUNT_HANDLE__ *v26; // rdi
  unsigned int v27; // r9d
  KIRQL v28; // dl
  KIRQL v29; // dl
  KIRQL v30; // dl
  __int64 v31; // [rsp+30h] [rbp-68h]
  struct _NDIS_MINIPORT_BLOCK *v32; // [rsp+40h] [rbp-58h] BYREF
  __int128 v33; // [rsp+48h] [rbp-50h]
  __int64 v34; // [rsp+58h] [rbp-40h]
  struct _NDIS_OID_REQUEST *v35; // [rsp+60h] [rbp-38h]
  int v36; // [rsp+68h] [rbp-30h]
  int v37; // [rsp+6Ch] [rbp-2Ch]
  unsigned __int8 v38; // [rsp+B0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)&a2->NdisReserved[16];
  v34 = 0LL;
  v5 = v4 & 0x200000;
  v38 = 0;
  AllDirectRequestsCompletedEvent = 0LL;
  v33 = 0LL;
  v35 = a2;
  v36 = a3;
  v32 = a1;
  v37 = (a4 != 0LL) | 2;
  v9 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  RefCountTracker = a1->RefCountTracker;
  v11 = v9;
  if ( RefCountTracker )
  {
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)RefCountTracker, 0x4Bu);
  }
  ++a1->Ref.ReferenceCount;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xDu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1,
      a1->Ref.ReferenceCount);
  }
  KeReleaseSpinLock(&a1->Ref.SpinLock, v11);
  if ( a4 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v38);
    a1->WSyncFlags &= ~1u;
    p_Lock = &a1->Lock;
    v28 = v38;
    a1->ProcessedOidRequest = 0LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v28);
  }
  else
  {
    p_Lock = &a1->Lock;
  }
  ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&v32, v12, v13, v14);
  v38 = KeAcquireSpinLockRaiseToDpc(p_Lock);
  a1->MiniportThread = KeGetCurrentThread();
  if ( v5 )
  {
    if ( (a1->PnPFlags & 0x20000) != 0 && !a1->DirectOidRequestCount )
    {
      AllDirectRequestsCompletedEvent = a1->AllDirectRequestsCompletedEvent;
      a1->AllDirectRequestsCompletedEvent = 0LL;
    }
    goto LABEL_11;
  }
  if ( a1->OidRequestList.Flink == &a1->OidRequestList )
  {
    if ( (a1->PnPFlags & 0x20000) != 0 )
    {
      AllDirectRequestsCompletedEvent = a1->AllRequestsCompletedEvent;
      a1->AllRequestsCompletedEvent = 0LL;
    }
LABEL_11:
    v16 = v38;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(p_Lock, v16);
    if ( AllDirectRequestsCompletedEvent )
    {
      KeSetEvent(AllDirectRequestsCompletedEvent, 0, 0);
    }
    goto LABEL_13;
  }
  v29 = v38;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(p_Lock, v29);
  if ( (unsigned int)ndisQueueRequestWorkItem(a1, 0LL, 17) != 259 )
  {
    ndisCancelOidRequestOnMiniport(a1, 0LL, 1);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v38);
  v30 = v38;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(p_Lock, v30);
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      a1);
  }
  v17 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  v18 = a1->RefCountTracker;
  v19 = v17;
  if ( v18 && (unsigned __int64)v18 - 2 > 1 )
  {
    if ( v18 == (NDIS_REFCOUNT_HANDLE__ *)1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *((_BYTE *)v18 + 2) <= 0x4Bu )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)v18, 0x4BuLL);
    }
    if ( *((_BYTE *)v18 + 1) )
    {
      if ( *((_BYTE *)v18 + 1) == 1 )
      {
        v26 = v18 + 1202;
        v27 = *((_DWORD *)v18 + 1216);
        if ( v27 >> 17 < 0x3FFE && (unsigned __int16)v27 >> 1 == (v27 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v18 + 1202));
          *((_DWORD *)v26 + 14) &= 0x10001u;
        }
        else
        {
          if ( (unsigned __int16)v27 >> 1 == 0 && (v27 & 1) == 0 )
          {
LABEL_23:
            ndisReportRefcountImbalance((ULONG_PTR)v18, 0x4Bu);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v18 + 1202), 0);
        }
      }
    }
    else
    {
      v20 = *((_QWORD *)v18 + 1);
      if ( v20 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= *((_BYTE *)v18 + 3) )
          {
            goto LABEL_22;
          }
          v23 = (_BYTE *)(v20 + 2LL * i);
          if ( *v23 == 75 )
          {
            v24 = v23[1];
            if ( v24 )
            {
              break;
            }
          }
        }
        v23[1] = v24 - 1;
      }
      else
      {
LABEL_22:
        if ( !_bittestandreset((signed __int32 *)v18 + 6, 0xBu) )
        {
          goto LABEL_23;
        }
      }
    }
  }
  v21 = a1->Ref.ReferenceCount - 1;
  a1->Ref.ReferenceCount = v21;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v31) = a1->Ref.ReferenceCount;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1,
      v31);
  }
  KeReleaseSpinLock(&a1->Ref.SpinLock, v19);
  if ( !v21 )
  {
    RemoveReadyEvent = a1->RemoveReadyEvent;
    if ( RemoveReadyEvent )
    {
      KeSetEvent(RemoveReadyEvent, 0, 0);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x1Au,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      a1);
  }
}
