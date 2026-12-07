/*
 * XREFs of ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 * Callers:
 *     ?ndisCreateNotifyQueue@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAUCO_ADDRESS_FAMILY@@PEAPEAU_NDIS_AF_NOTIFY@@@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMKillOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMReset@@YAHPEAX@Z
 *     ?ndisMResetCompleteStage2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisClOpenAddressFamilyEx
 *     NdisCmCloseAddressFamilyComplete
 *     NdisCmOpenAddressFamilyComplete
 *     NdisCmRegisterAddressFamilyEx
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisMFinishClose@@_Y2PAGENPNP@@AXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 */

void __fastcall ndisMDereferenceOpenLocked(struct _NDIS_OPEN_BLOCK *a1, unsigned __int8 a2)
{
  __int64 v3; // rbx
  ULONG_PTR RefCountTracker; // r8
  __int64 v5; // r9
  int v6; // ebx
  unsigned __int8 i; // al
  _BYTE *v8; // rdx
  char v9; // cl
  ULONG_PTR v10; // rbp
  unsigned int v11; // edx
  int v12; // ecx

  v3 = a2;
  KeAcquireSpinLockAtDpcLevel(&a1->RefCountLock);
  RefCountTracker = (ULONG_PTR)a1->RefCountTracker;
  if ( RefCountTracker - 2 > 1 )
  {
    if ( RefCountTracker < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, RefCountTracker, 0LL);
    }
    if ( (_BYTE)v3 == 0xFF )
    {
      if ( (*(_BYTE *)RefCountTracker & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, RefCountTracker, 0xFFuLL);
      }
      *(_BYTE *)RefCountTracker &= ~2u;
    }
    else
    {
      if ( (unsigned __int8)v3 >= *(_BYTE *)(RefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, RefCountTracker, (unsigned int)v3);
      }
      if ( *(_BYTE *)(RefCountTracker + 1) )
      {
        if ( *(_BYTE *)(RefCountTracker + 1) == 1 )
        {
          v10 = RefCountTracker + (v3 << 6);
          v11 = *(_DWORD *)(v10 + 64);
          v12 = (unsigned __int16)v11 >> 1;
          if ( v11 >> 17 < 0x3FFE && v12 == (v11 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v10 + 8));
            *(_DWORD *)(v10 + 64) &= 0x10001u;
          }
          else
          {
            if ( v12 == 0 && (v11 & 1) == 0 )
            {
LABEL_9:
              ndisReportRefcountImbalance(RefCountTracker, v3);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v10 + 8), 0);
          }
        }
      }
      else
      {
        v5 = *(_QWORD *)(RefCountTracker + 8);
        if ( v5 )
        {
          for ( i = 0; ; ++i )
          {
            if ( i >= *(_BYTE *)(RefCountTracker + 3) )
            {
              goto LABEL_8;
            }
            v8 = (_BYTE *)(v5 + 2LL * i);
            if ( *v8 == (_BYTE)v3 )
            {
              v9 = v8[1];
              if ( v9 )
              {
                break;
              }
            }
          }
          v8[1] = v9 - 1;
        }
        else
        {
LABEL_8:
          if ( !_bittestandreset((signed __int32 *)(RefCountTracker + 16), v3) )
          {
            goto LABEL_9;
          }
        }
      }
    }
  }
  v6 = --a1->References;
  KeReleaseSpinLockFromDpcLevel(&a1->RefCountLock);
  if ( !v6 )
  {
    ndisMFinishClose(a1);
  }
}
