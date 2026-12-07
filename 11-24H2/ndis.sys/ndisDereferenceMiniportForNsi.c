/*
 * XREFs of ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisReferenceTopMiniportByNameForNsi@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU1@KKEW4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ndisIfGetMiniportStatistics
 *     ndisIfQuerySetMiniport
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisDereferenceMiniportForNsi(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  ULONG_PTR v4; // rsi
  __int64 v5; // rdi
  KIRQL v6; // r15
  NDIS_REFCOUNT_HANDLE__ *NsiRefCountTracker; // r8
  __int64 v8; // rdx
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  KIRQL v11; // al
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // r8
  KIRQL v13; // bp
  unsigned __int8 j; // cl
  _BYTE *v15; // r9
  char v16; // al
  __int64 v17; // rdx
  unsigned int v18; // esi
  unsigned __int8 m; // cl
  _BYTE *v20; // r9
  char v21; // al
  _KEVENT *RemoveReadyEvent; // rcx
  NDIS_REFCOUNT_HANDLE__ *v23; // r14
  unsigned int v24; // edx
  int v25; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *i; // rdi
  NDIS_REFCOUNT_HANDLE__ *v27; // r14
  unsigned int v28; // edx
  int v29; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *k; // rsi

  v4 = a3;
  v5 = a2;
  v6 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  NsiRefCountTracker = a1->NsiRefCountTracker;
  a1->MiniportThread = KeGetCurrentThread();
  if ( (unsigned __int64)NsiRefCountTracker - 2 > 1 )
  {
    if ( (unsigned __int64)NsiRefCountTracker < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, (ULONG_PTR)NsiRefCountTracker, 0LL);
    }
    if ( (_BYTE)v5 == 0xFF )
    {
      if ( (*(_BYTE *)NsiRefCountTracker & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)NsiRefCountTracker, 0xFFuLL);
      }
      *(_BYTE *)NsiRefCountTracker &= ~2u;
    }
    else
    {
      if ( (unsigned __int8)v5 >= *((_BYTE *)NsiRefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)NsiRefCountTracker, (unsigned int)v5);
      }
      if ( *((_BYTE *)NsiRefCountTracker + 1) )
      {
        if ( *((_BYTE *)NsiRefCountTracker + 1) == 1 )
        {
          v23 = NsiRefCountTracker + 16 * v5;
          v24 = *((_DWORD *)v23 + 16);
          v25 = (unsigned __int16)v24 >> 1;
          if ( v24 >> 17 < 0x3FFE && v25 == (v24 >> 17) + 1 )
          {
            for ( i = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v23 + 1);
                  i;
                  i = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v23 + 1) )
            {
              *((_QWORD *)v23 + 1) = i->Next;
              ndisFreeRefCountStacksInBlock(i);
              ExFreePoolWithTag(i, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v23 + 2));
            *((_DWORD *)v23 + 16) &= 0x10001u;
          }
          else
          {
            if ( v25 == 0 && (v24 & 1) == 0 )
            {
LABEL_9:
              ndisReportRefcountImbalance((ULONG_PTR)NsiRefCountTracker, v5);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v23 + 2), 0);
          }
        }
      }
      else
      {
        v8 = *((_QWORD *)NsiRefCountTracker + 1);
        if ( v8 )
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= *((_BYTE *)NsiRefCountTracker + 3) )
            {
              goto LABEL_8;
            }
            v15 = (_BYTE *)(v8 + 2LL * j);
            if ( *v15 == (_BYTE)v5 )
            {
              v16 = v15[1];
              if ( v16 )
              {
                break;
              }
            }
          }
          v15[1] = v16 - 1;
        }
        else
        {
LABEL_8:
          if ( !_bittestandreset((signed __int32 *)NsiRefCountTracker + 4, v5) )
          {
            goto LABEL_9;
          }
        }
      }
    }
  }
  if ( a1->NsiOpenReferences-- == 1 )
  {
    NsiRequestsCompletedEvent = a1->NsiRequestsCompletedEvent;
    if ( NsiRequestsCompletedEvent )
    {
      KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
    }
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v6);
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
  v11 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  RefCountTracker = a1->RefCountTracker;
  v13 = v11;
  if ( RefCountTracker && (unsigned __int64)RefCountTracker - 2 > 1 )
  {
    if ( RefCountTracker == (NDIS_REFCOUNT_HANDLE__ *)1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( (_BYTE)v4 == 0xFF )
    {
      if ( (*(_BYTE *)RefCountTracker & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)RefCountTracker, 0xFFuLL);
      }
      *(_BYTE *)RefCountTracker &= ~2u;
    }
    else
    {
      if ( (unsigned __int8)v4 >= *((_BYTE *)RefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)RefCountTracker, v4);
      }
      if ( *((_BYTE *)RefCountTracker + 1) )
      {
        if ( *((_BYTE *)RefCountTracker + 1) == 1 )
        {
          v27 = RefCountTracker + 16 * v4;
          v28 = *((_DWORD *)v27 + 16);
          v29 = (unsigned __int16)v28 >> 1;
          if ( v28 >> 17 < 0x3FFE && v29 == (v28 >> 17) + 1 )
          {
            for ( k = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v27 + 1);
                  k;
                  k = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v27 + 1) )
            {
              *((_QWORD *)v27 + 1) = k->Next;
              ndisFreeRefCountStacksInBlock(k);
              ExFreePoolWithTag(k, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v27 + 2));
            *((_DWORD *)v27 + 16) &= 0x10001u;
          }
          else
          {
            if ( v29 == 0 && (v28 & 1) == 0 )
            {
LABEL_30:
              ndisReportRefcountImbalance((ULONG_PTR)RefCountTracker, v4);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v27 + 2), 0);
          }
        }
      }
      else
      {
        v17 = *((_QWORD *)RefCountTracker + 1);
        if ( v17 )
        {
          for ( m = 0; ; ++m )
          {
            if ( m >= *((_BYTE *)RefCountTracker + 3) )
            {
              goto LABEL_29;
            }
            v20 = (_BYTE *)(v17 + 2LL * m);
            if ( *v20 == (_BYTE)v4 )
            {
              v21 = v20[1];
              if ( v21 )
              {
                break;
              }
            }
          }
          v20[1] = v21 - 1;
        }
        else
        {
LABEL_29:
          if ( !_bittestandreset((signed __int32 *)RefCountTracker + 4, v4) )
          {
            goto LABEL_30;
          }
        }
      }
    }
  }
  v18 = a1->Ref.ReferenceCount - 1;
  a1->Ref.ReferenceCount = v18;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      a1,
      a1->Ref.ReferenceCount);
  }
  KeReleaseSpinLock(&a1->Ref.SpinLock, v13);
  if ( !v18 )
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
