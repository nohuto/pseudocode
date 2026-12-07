/*
 * XREFs of ?ndisFOidRequestCompleteInternal@@YAXPEAX@Z
 * Callers:
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisCancelOidRequestOnFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisGetAnyActiveRefTag@@YAKPEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     NdisReferenceWithTag
 */

void __fastcall ndisFOidRequestCompleteInternal(struct _NDIS_FILTER_BLOCK *Parameter)
{
  _NDIS_OID_REQUEST *PendingOidRequest; // rax
  _REFERENCE_EX *p_PnPRef; // rdi
  int v4; // edx
  KIRQL v5; // al
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  KIRQL v7; // bl
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  KIRQL v11; // al
  KIRQL v12; // al
  ULONG_PTR v13; // r8
  KIRQL v14; // bl
  __int64 v15; // r9
  bool v16; // zf
  unsigned __int8 i; // al
  _BYTE *v18; // rdx
  char v19; // cl
  ULONG_PTR v20; // rsi
  unsigned int v21; // edx
  int v22; // ecx
  ULONG_PTR v23; // rsi
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v25; // rax
  struct _NDIS_REFCOUNT_BLOCK *v26; // rsi
  _QWORD v27[5]; // [rsp+20h] [rbp-38h] BYREF
  int v28; // [rsp+48h] [rbp-10h]
  int v29; // [rsp+4Ch] [rbp-Ch]

  PendingOidRequest = Parameter->PendingOidRequest;
  p_PnPRef = &Parameter->PnPRef;
  v4 = *(_DWORD *)&PendingOidRequest->NdisReserved[8];
  v27[0] = 0LL;
  v27[1] = 0LL;
  v27[3] = 0LL;
  v29 = 0;
  v27[2] = Parameter;
  v27[4] = PendingOidRequest;
  v28 = v4;
  v5 = KeAcquireSpinLockRaiseToDpc(&Parameter->PnPRef.SpinLock);
  RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)p_PnPRef->RefCountTracker;
  ++p_PnPRef->ReferenceCount;
  v7 = v5;
  NdisReferenceWithTag(RefCountTracker, 0x13u);
  KeReleaseSpinLock(&p_PnPRef->SpinLock, v7);
  ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)v27, v8, v9, v10);
  v11 = KeAcquireSpinLockRaiseToDpc(&Parameter->Lock);
  if ( Parameter->OidRequestList.Flink != &Parameter->OidRequestList )
  {
    Parameter->LockThread = 0LL;
    KeReleaseSpinLock(&Parameter->Lock, v11);
    if ( (unsigned int)ndisQueueRequestWorkItem((struct _NDIS_MINIPORT_BLOCK *)Parameter, 0LL, 5) != 259 )
    {
      ndisCancelOidRequestOnFilter(Parameter, 0LL, 1);
    }
    v11 = KeAcquireSpinLockRaiseToDpc(&Parameter->Lock);
  }
  Parameter->LockThread = 0LL;
  KeReleaseSpinLock(&Parameter->Lock, v11);
  v12 = KeAcquireSpinLockRaiseToDpc(&p_PnPRef->SpinLock);
  v13 = (ULONG_PTR)p_PnPRef->RefCountTracker;
  v14 = v12;
  if ( v13 - 2 > 1 )
  {
    if ( v13 < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, v13, 0LL);
    }
    if ( *(_BYTE *)(v13 + 2) <= 0x13u )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, v13, 0x13uLL);
    }
    if ( *(_BYTE *)(v13 + 1) )
    {
      if ( *(_BYTE *)(v13 + 1) == 1 )
      {
        v20 = v13 + 1224;
        v21 = *(_DWORD *)(v13 + 1280);
        v22 = (unsigned __int16)v21 >> 1;
        if ( v21 >> 17 < 0x3FFE && v22 == (v21 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v13 + 1224));
          *(_DWORD *)(v20 + 56) &= 0x10001u;
        }
        else
        {
          if ( v22 == 0 && (v21 & 1) == 0 )
          {
LABEL_12:
            ndisReportRefcountImbalance(v13, 0x13u);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v13 + 1224), 0);
        }
      }
    }
    else
    {
      v15 = *(_QWORD *)(v13 + 8);
      if ( v15 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= *(_BYTE *)(v13 + 3) )
          {
            goto LABEL_11;
          }
          v18 = (_BYTE *)(v15 + 2LL * i);
          if ( *v18 == 19 )
          {
            v19 = v18[1];
            if ( v19 )
            {
              break;
            }
          }
        }
        v18[1] = v19 - 1;
      }
      else
      {
LABEL_11:
        if ( !_bittestandreset((signed __int32 *)(v13 + 16), 0x13u) )
        {
          goto LABEL_12;
        }
      }
    }
  }
  v16 = p_PnPRef->ReferenceCount-- == 1;
  if ( v16 && !p_PnPRef->ZeroBased )
  {
    v23 = (ULONG_PTR)p_PnPRef->RefCountTracker;
    if ( v23 )
    {
      AnyActiveRefTag = ndisGetAnyActiveRefTag(p_PnPRef->RefCountTracker);
      if ( AnyActiveRefTag != -2 )
      {
        ndisBugCheckEx(0x1EuLL, 4uLL, v23, AnyActiveRefTag);
      }
      v25 = ndisRefCountBlockFromRefCountHandle(v23);
      v26 = v25;
      if ( v25 )
      {
        ndisFreeRefCountAuxiliaryMemory(v25);
        ExFreePoolWithTag(v26, 0);
      }
    }
    p_PnPRef->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
  }
  KeReleaseSpinLock(&p_PnPRef->SpinLock, v14);
}
