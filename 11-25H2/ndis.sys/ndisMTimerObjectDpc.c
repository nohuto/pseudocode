/*
 * XREFs of ndisMTimerObjectDpc
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     _guard_dispatch_icall
 *     NdisFreeRefCount
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMTimerObjectDpc(
        _KDPC *Dpc,
        _NDIS_MINIPORT_TIMER **DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _NDIS_MINIPORT_BLOCK *v4; // rdi
  __int64 Clock; // r14
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // r13
  KIRQL v8; // bp
  unsigned __int16 ReferenceCount; // ax
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  char v11; // bp
  KIRQL v12; // al
  ULONG_PTR v13; // r9
  KIRQL v14; // si
  __int64 v15; // r8
  KIRQL v17; // dl
  unsigned __int8 j; // al
  _BYTE *v19; // rdx
  char v20; // cl
  ULONG_PTR v21; // rdi
  unsigned int v22; // edx
  int v23; // ecx
  KIRQL v24; // bl
  struct _NDIS_M_DRIVER_BLOCK **k; // rdx
  struct _NDIS_M_DRIVER_BLOCK *v26; // rcx
  PVOID v27; // rcx
  wchar_t *Buffer; // rcx
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _NDIS_PENDING_IM_INSTANCE *PendingDeviceList; // rcx
  _NDIS_PENDING_IM_INSTANCE *Next; // rbx
  $F669408F734BE478D28089D120DA837C *i; // rcx
  __int64 v33; // rax

  v4 = (struct _NDIS_MINIPORT_BLOCK *)DeferredContext[3];
  Clock = 0LL;
  if ( v4->Header.Type != 17 )
  {
    return;
  }
  DriverHandle = v4->DriverHandle;
  v8 = KeAcquireSpinLockRaiseToDpc(&DriverHandle->Ref.SpinLock);
  if ( DriverHandle->Ref.Closing )
  {
LABEL_34:
    v17 = v8;
    goto LABEL_21;
  }
  ReferenceCount = DriverHandle->Ref.ReferenceCount;
  if ( ReferenceCount >= 0xFFEBu )
  {
    ndisRefCountReferenceCountOverflow = 1;
    goto LABEL_34;
  }
  RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)DriverHandle->Ref.RefCountTracker;
  DriverHandle->Ref.ReferenceCount = ReferenceCount + 1;
  NdisReferenceWithTag(RefCountTracker, 0xAu);
  KeReleaseSpinLock(&DriverHandle->Ref.SpinLock, v8);
  if ( HIBYTE(dword_140133278) )
  {
    v11 = 1;
    ndisTraceDpcStart(v4, 2);
    Clock = WmiGetClock(0LL, 0LL);
  }
  else
  {
    v11 = 0;
  }
  if ( (DriverHandle->Flags & 2) != 0 )
  {
    KeAcquireSpinLockAtDpcLevel(&v4->TimerQueueLock);
    for ( i = &v4->560; i->TimerQueue; i = ($F669408F734BE478D28089D120DA837C *)i->TimerQueue )
    {
      if ( (_NDIS_MINIPORT_TIMER **)i->TimerQueue == DeferredContext )
      {
        if ( !*((_DWORD *)DeferredContext + 23) )
        {
          i->TimerQueue = *DeferredContext;
        }
        break;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&v4->TimerQueueLock);
  }
  if ( (v4->PnPFlags & 0x1000000) == 0 )
  {
    ((void (__fastcall *)(_QWORD, _NDIS_MINIPORT_TIMER *, _QWORD, _QWORD))DeferredContext[21])(
      0LL,
      DeferredContext[23],
      0LL,
      0LL);
  }
  if ( v11 )
  {
    v33 = WmiGetClock(0LL, 0LL);
    ndisTraceDpcEnd(v4, 2, v33 - Clock);
  }
  v12 = KeAcquireSpinLockRaiseToDpc(&DriverHandle->Ref.SpinLock);
  v13 = (ULONG_PTR)DriverHandle->Ref.RefCountTracker;
  v14 = v12;
  if ( v13 - 2 > 1 )
  {
    if ( v13 < 2 )
    {
      KeBugCheckEx(0x7Cu, 0x1EuLL, 3uLL, v13, 0LL);
    }
    if ( *(_BYTE *)(v13 + 2) <= 0xAu )
    {
      KeBugCheckEx(0x7Cu, 0x1EuLL, 2uLL, v13, 0xAuLL);
    }
    if ( *(_BYTE *)(v13 + 1) )
    {
      if ( *(_BYTE *)(v13 + 1) == 1 )
      {
        v21 = v13 + 648;
        v22 = *(_DWORD *)(v13 + 704);
        v23 = (unsigned __int16)v22 >> 1;
        if ( v22 >> 17 < 0x3FFE && v23 == (v22 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v13 + 648));
          *(_DWORD *)(v21 + 56) &= 0x10001u;
        }
        else
        {
          if ( v23 == 0 && (v22 & 1) == 0 )
          {
LABEL_18:
            KeBugCheckEx(0x7Cu, 0x1EuLL, 0LL, v13, 0xAuLL);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v13 + 648), 0);
        }
      }
    }
    else
    {
      v15 = *(_QWORD *)(v13 + 8);
      if ( v15 )
      {
        for ( j = 0; ; ++j )
        {
          if ( j >= *(_BYTE *)(v13 + 3) )
          {
            goto LABEL_17;
          }
          v19 = (_BYTE *)(v15 + 2LL * j);
          if ( *v19 == 10 )
          {
            v20 = v19[1];
            if ( v20 )
            {
              break;
            }
          }
        }
        v19[1] = v20 - 1;
      }
      else
      {
LABEL_17:
        if ( !_bittestandreset((signed __int32 *)(v13 + 16), 0xAu) )
        {
          goto LABEL_18;
        }
      }
    }
  }
  if ( DriverHandle->Ref.ReferenceCount-- != 1 )
  {
    v17 = v14;
LABEL_21:
    KeReleaseSpinLock(&DriverHandle->Ref.SpinLock, v17);
    return;
  }
  if ( !DriverHandle->Ref.ZeroBased )
  {
    NdisFreeRefCount(DriverHandle->Ref.RefCountTracker);
    DriverHandle->Ref.RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
  }
  KeReleaseSpinLock(&DriverHandle->Ref.SpinLock, v14);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x17u,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      DriverHandle);
  }
  v24 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  for ( k = &ndisMiniDriverList; ; k = &v26->NextDriver )
  {
    v26 = *k;
    if ( !*k )
    {
      break;
    }
    if ( v26 == DriverHandle )
    {
      v27 = ndisDriverObject;
      *k = DriverHandle->NextDriver;
      ObfDereferenceObject(v27);
      break;
    }
  }
  KeReleaseSpinLock(&ndisMiniDriverListLock, v24);
  Buffer = DriverHandle->ImageName.Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    DriverHandle->ImageName.Buffer = 0LL;
  }
  NdisDriverInfo = DriverHandle->NdisDriverInfo;
  if ( NdisDriverInfo )
  {
    ExFreePoolWithTag(NdisDriverInfo, 0);
    DriverHandle->NdisDriverInfo = 0LL;
  }
  if ( (DriverHandle->Flags & 1) != 0 )
  {
    PendingDeviceList = DriverHandle->PendingDeviceList;
    if ( PendingDeviceList )
    {
      do
      {
        Next = PendingDeviceList->Next;
        ExFreePoolWithTag(PendingDeviceList, 0);
        PendingDeviceList = Next;
      }
      while ( Next );
    }
  }
  KeSetEvent(&DriverHandle->MiniportsRemovedEvent, 0, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x18u,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      DriverHandle);
  }
}
