/*
 * XREFs of ?ndisReferenceTopMiniportByNameForNsi@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU1@KKEW4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisGetAnyActiveRefTag@@YAKPEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     memcmp
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

struct _NDIS_MINIPORT_BLOCK *__fastcall ndisReferenceTopMiniportByNameForNsi(
        struct _NDIS_MINIPORT_BLOCK *a1,
        int a2,
        __int64 a3,
        char a4,
        enum _NDIS_NSI_REFTAG a5,
        enum _NDIS_MP_REFTAG a6)
{
  struct _NDIS_MINIPORT_BLOCK *v6; // rbx
  unsigned int v7; // ebp
  unsigned int v8; // r15d
  struct _NDIS_MINIPORT_BLOCK *v9; // rsi
  KIRQL v10; // al
  struct _NDIS_M_DRIVER_BLOCK *v11; // r13
  KIRQL v12; // r14
  _REFERENCE_EX *p_Ref; // rdi
  KIRQL v14; // bl
  unsigned __int16 ReferenceCount; // ax
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  KIRQL v17; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v19; // r12
  struct _NDIS_MINIPORT_BLOCK *v20; // rdi
  struct _NDIS_MINIPORT_BLOCK *v21; // r12
  _NDIS_BIND_PATHS *BindPaths; // rdx
  _NDIS_BIND_PATHS *v23; // rcx
  KIRQL v24; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rsi
  KIRQL v26; // al
  ULONG_PTR v27; // r8
  KIRQL v28; // bp
  __int64 v29; // r9
  unsigned __int8 i; // al
  _BYTE *v32; // rdx
  char v33; // cl
  char v35; // r14
  KIRQL v36; // r15
  struct _NDIS_REFCOUNT_BLOCK *v37; // rcx
  unsigned int v38; // ecx
  unsigned int *p_Number; // rax
  ULONG_PTR v40; // rbx
  unsigned int v41; // edx
  ULONG_PTR v42; // rbx
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v44; // rax
  struct _NDIS_REFCOUNT_BLOCK *v45; // rbx
  struct _NDIS_M_DRIVER_BLOCK **j; // rcx
  struct _NDIS_M_DRIVER_BLOCK *v47; // rax
  wchar_t *Buffer; // rcx
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _NDIS_PENDING_IM_INSTANCE *PendingDeviceList; // rcx
  _NDIS_PENDING_IM_INSTANCE *Next; // rbx
  __int64 v52; // [rsp+30h] [rbp-78h]
  int v53; // [rsp+40h] [rbp-68h]
  struct _NDIS_MINIPORT_BLOCK *v54; // [rsp+48h] [rbp-60h]
  struct _NDIS_MINIPORT_BLOCK *v55; // [rsp+50h] [rbp-58h]
  struct _NDIS_M_DRIVER_BLOCK *v56; // [rsp+58h] [rbp-50h]
  unsigned int v58; // [rsp+B8h] [rbp+10h]
  KIRQL v59; // [rsp+C0h] [rbp+18h]

  v6 = 0LL;
  v55 = 0LL;
  v7 = ~a2 & 0x80200020;
  v54 = 0LL;
  v8 = 1;
  v9 = a1;
  v53 = 1;
  v58 = v7;
  if ( !a1->BindPaths )
  {
    return 0LL;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v11 = ndisMiniDriverList;
  v12 = v10;
  v56 = ndisMiniDriverList;
  if ( !ndisMiniDriverList )
  {
    goto LABEL_33;
  }
  while ( 2 )
  {
    p_Ref = &v11->Ref;
    v14 = KeAcquireSpinLockRaiseToDpc(&v11->Ref.SpinLock);
    if ( v11->Ref.Closing )
    {
      goto LABEL_57;
    }
    ReferenceCount = v11->Ref.ReferenceCount;
    if ( ReferenceCount >= 0xFFEBu )
    {
      ndisRefCountReferenceCountOverflow = 1;
LABEL_57:
      KeReleaseSpinLock(&v11->Ref.SpinLock, v14);
      NextDriver = v11->NextDriver;
      goto LABEL_24;
    }
    RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)v11->Ref.RefCountTracker;
    v11->Ref.ReferenceCount = ReferenceCount + 1;
    NdisReferenceWithTag(RefCountTracker, 8u);
    KeReleaseSpinLock(&v11->Ref.SpinLock, v14);
    KeReleaseSpinLock(&ndisMiniDriverListLock, v12);
    v17 = KeAcquireSpinLockRaiseToDpc(&v11->Ref.SpinLock);
    MiniportQueue = v11->MiniportQueue;
    v19 = v17;
    v59 = v17;
    if ( !MiniportQueue )
    {
      goto LABEL_13;
    }
    v20 = v55;
    v21 = v54;
    do
    {
      BindPaths = MiniportQueue->BindPaths;
      if ( !BindPaths )
      {
        goto LABEL_11;
      }
      if ( BindPaths->Number < v8 )
      {
        goto LABEL_11;
      }
      v23 = v9->BindPaths;
      if ( v23->Paths[0].Length != BindPaths->Paths[0].Length
        || memcmp(v23->Paths[0].Buffer, BindPaths->Paths[0].Buffer, v23->Paths[0].Length) )
      {
        goto LABEL_11;
      }
      KeAcquireSpinLockAtDpcLevel(&MiniportQueue->Lock);
      MiniportQueue->MiniportThread = KeGetCurrentThread();
      if ( (MiniportQueue->Flags & v7) == 0
        && (MiniportQueue->PnPFlags & 0x1084110) == 0
        && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
        && (MiniportQueue->CurrentDevicePowerState == PowerDeviceD0 || a4) )
      {
        v35 = 1;
        v36 = KeAcquireSpinLockRaiseToDpc(&MiniportQueue->Ref.SpinLock);
        if ( !MiniportQueue->Ref.Closing )
        {
          v37 = (struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->RefCountTracker;
          if ( v37 )
          {
            NdisReferenceWithTag(v37, a6);
          }
          v38 = MiniportQueue->Ref.ReferenceCount;
          MiniportQueue->Ref.ReferenceCount = v38 + 1;
          if ( v38 != -1 )
          {
            goto LABEL_44;
          }
          MiniportQueue->Ref.ReferenceCount = -1;
        }
        v35 = 0;
LABEL_44:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v52) = MiniportQueue->Ref.ReferenceCount;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xCu,
            (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
            MiniportQueue,
            v52);
        }
        KeReleaseSpinLock(&MiniportQueue->Ref.SpinLock, v36);
        if ( v35 )
        {
          v21 = v20;
          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, a5);
          p_Number = &MiniportQueue->BindPaths->Number;
          v20 = MiniportQueue;
          ++MiniportQueue->NsiOpenReferences;
          v8 = *p_Number;
          v53 = *p_Number;
        }
        else
        {
          v8 = v53;
        }
        v7 = v58;
      }
      MiniportQueue->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
      if ( v21 )
      {
        ndisDereferenceMiniportForNsi(v21, a5, a6);
        v21 = 0LL;
      }
      v9 = a1;
LABEL_11:
      MiniportQueue = MiniportQueue->NextMiniport;
    }
    while ( MiniportQueue );
    v11 = v56;
    v54 = v21;
    v19 = v59;
    v55 = v20;
    p_Ref = &v56->Ref;
LABEL_13:
    KeReleaseSpinLock(&p_Ref->SpinLock, v19);
    v24 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    NextDriver = v11->NextDriver;
    v12 = v24;
    v26 = KeAcquireSpinLockRaiseToDpc(&p_Ref->SpinLock);
    v27 = (ULONG_PTR)p_Ref->RefCountTracker;
    v28 = v26;
    if ( v27 - 2 > 1 )
    {
      if ( v27 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v27, 0LL);
      }
      if ( *(_BYTE *)(v27 + 2) <= 8u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v27, 8uLL);
      }
      if ( *(_BYTE *)(v27 + 1) )
      {
        if ( *(_BYTE *)(v27 + 1) == 1 )
        {
          v40 = v27 + 520;
          v41 = *(_DWORD *)(v27 + 576);
          if ( v41 >> 17 < 0x3FFE && (unsigned __int16)v41 >> 1 == (v41 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v27 + 520));
            *(_DWORD *)(v40 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v41 >> 1 == 0 && (v41 & 1) == 0 )
            {
LABEL_20:
              ndisReportRefcountImbalance(v27, 8u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v27 + 520), 0);
          }
        }
      }
      else
      {
        v29 = *(_QWORD *)(v27 + 8);
        if ( v29 )
        {
          for ( i = 0; ; ++i )
          {
            if ( i >= *(_BYTE *)(v27 + 3) )
            {
              goto LABEL_19;
            }
            v32 = (_BYTE *)(v29 + 2LL * i);
            if ( *v32 == 8 )
            {
              v33 = v32[1];
              if ( v33 )
              {
                break;
              }
            }
          }
          v32[1] = v33 - 1;
        }
        else
        {
LABEL_19:
          if ( !_bittestandreset((signed __int32 *)(v27 + 16), 8u) )
          {
            goto LABEL_20;
          }
        }
      }
    }
    if ( p_Ref->ReferenceCount-- == 1 )
    {
      if ( !p_Ref->ZeroBased )
      {
        v42 = (ULONG_PTR)p_Ref->RefCountTracker;
        if ( v42 )
        {
          AnyActiveRefTag = ndisGetAnyActiveRefTag(p_Ref->RefCountTracker);
          if ( AnyActiveRefTag != -2 )
          {
            ndisBugCheckEx(0x1EuLL, 4uLL, v42, AnyActiveRefTag);
          }
          v44 = ndisRefCountBlockFromRefCountHandle(v42);
          v45 = v44;
          if ( v44 )
          {
            ndisFreeRefCountAuxiliaryMemory(v44);
            ExFreePoolWithTag(v45, 0);
          }
        }
        p_Ref->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
      }
      KeReleaseSpinLock(&p_Ref->SpinLock, v28);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x17u,
          (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
          v11);
      }
      for ( j = &ndisMiniDriverList; ; j = &v47->NextDriver )
      {
        v47 = *j;
        if ( !*j )
        {
          break;
        }
        if ( v47 == v11 )
        {
          *j = v11->NextDriver;
          ObfDereferenceObject(ndisDriverObject);
          break;
        }
      }
      Buffer = v11->ImageName.Buffer;
      if ( Buffer )
      {
        ExFreePoolWithTag(Buffer, 0);
        v11->ImageName.Buffer = 0LL;
      }
      NdisDriverInfo = v11->NdisDriverInfo;
      if ( NdisDriverInfo )
      {
        ExFreePoolWithTag(NdisDriverInfo, 0);
        v11->NdisDriverInfo = 0LL;
      }
      if ( (v11->Flags & 1) != 0 )
      {
        PendingDeviceList = v11->PendingDeviceList;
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
      KeSetEvent(&v11->MiniportsRemovedEvent, 0, 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x18u,
          (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
          v11);
      }
    }
    else
    {
      KeReleaseSpinLock(&p_Ref->SpinLock, v28);
    }
    v7 = v58;
LABEL_24:
    v56 = NextDriver;
    v11 = NextDriver;
    if ( NextDriver )
    {
      v9 = a1;
      continue;
    }
    break;
  }
  v6 = v55;
LABEL_33:
  KeReleaseSpinLock(&ndisMiniDriverListLock, v12);
  return v6;
}
