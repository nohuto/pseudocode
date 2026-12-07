/*
 * XREFs of ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 * Callers:
 *     ?ndisCancelOidRequestInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 *     ?ndisDereferenceFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@W4_NDIS_LWF_REFTAG@@@Z
 *     ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisDevicePnPEventNotifyMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisFDevicePnPEventNotifyInternal@@YAXPEAX@Z
 *     ?ndisFDirectOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFNetPnPEventInternal@@YAXPEAX@Z
 *     ?ndisFNotifyDetach@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisQueuedRestartFilter@@YAXPEAX@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 *     ?ndisQueueRestoreRequestsOnTop@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@IE@Z
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ndisDoCancelDirectOidRequest
 *     ndisFCancelDirectOidRequestInternal
 *     NdisFRegisterFilterDriver
 *     ndisPktMonFilterRegister
 *     NdisRegisterProtocolDriver
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisGetAnyActiveRefTag@@YAKPEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 */

__int64 __fastcall ndisDereferenceRef(PKSPIN_LOCK SpinLock, unsigned __int8 a2)
{
  __int64 v2; // rbx
  KIRQL v4; // al
  ULONG_PTR v5; // r10
  KIRQL v6; // bp
  __int64 v7; // r8
  unsigned __int8 v9; // bl
  unsigned __int8 j; // al
  _BYTE *v12; // rdx
  char v13; // cl
  ULONG_PTR v14; // rsi
  unsigned int v15; // edx
  int v16; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *i; // rbx
  ULONG_PTR v18; // rsi
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v20; // rax
  struct _NDIS_REFCOUNT_BLOCK *v21; // rsi

  v2 = a2;
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = SpinLock[2];
  v6 = v4;
  if ( v5 - 2 > 1 )
  {
    if ( v5 < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, SpinLock[2], 0LL);
    }
    if ( (_BYTE)v2 == 0xFF )
    {
      if ( (*(_BYTE *)v5 & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, SpinLock[2], 0xFFuLL);
      }
      *(_BYTE *)v5 &= ~2u;
    }
    else
    {
      if ( (unsigned __int8)v2 >= *(_BYTE *)(v5 + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, SpinLock[2], (unsigned int)v2);
      }
      if ( *(_BYTE *)(v5 + 1) )
      {
        if ( *(_BYTE *)(v5 + 1) == 1 )
        {
          v14 = v5 + (v2 << 6);
          v15 = *(_DWORD *)(v14 + 64);
          v16 = (unsigned __int16)v15 >> 1;
          if ( v15 >> 17 < 0x3FFE && v16 == (v15 >> 17) + 1 )
          {
            for ( i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)(v14 + 8);
                  i;
                  i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)(v14 + 8) )
            {
              *(_QWORD *)(v14 + 8) = i->Next;
              ndisFreeRefCountStacksInBlock(i);
              ExFreePoolWithTag(i, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v14 + 8));
            *(_DWORD *)(v14 + 64) &= 0x10001u;
          }
          else
          {
            if ( v16 == 0 && (v15 & 1) == 0 )
            {
LABEL_9:
              ndisReportRefcountImbalance(v5, v2);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v14 + 8), 0);
          }
        }
      }
      else
      {
        v7 = *(_QWORD *)(v5 + 8);
        if ( v7 )
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= *(_BYTE *)(v5 + 3) )
            {
              goto LABEL_8;
            }
            v12 = (_BYTE *)(v7 + 2LL * j);
            if ( *v12 == (_BYTE)v2 )
            {
              v13 = v12[1];
              if ( v13 )
              {
                break;
              }
            }
          }
          v12[1] = v13 - 1;
        }
        else
        {
LABEL_8:
          if ( !_bittestandreset((signed __int32 *)(v5 + 16), v2) )
          {
            goto LABEL_9;
          }
        }
      }
    }
  }
  if ( (*((_WORD *)SpinLock + 4))-- == 1 )
  {
    v9 = 1;
    if ( !*((_BYTE *)SpinLock + 11) )
    {
      v18 = SpinLock[2];
      if ( v18 )
      {
        AnyActiveRefTag = ndisGetAnyActiveRefTag((struct NDIS_REFCOUNT_HANDLE__ *)SpinLock[2]);
        if ( AnyActiveRefTag != -2 )
        {
          ndisBugCheckEx(0x1EuLL, 4uLL, v18, AnyActiveRefTag);
        }
        v20 = ndisRefCountBlockFromRefCountHandle(v18);
        v21 = v20;
        if ( v20 )
        {
          ndisFreeRefCountAuxiliaryMemory(v20);
          ExFreePoolWithTag(v21, 0);
        }
      }
      SpinLock[2] = 1LL;
    }
  }
  else
  {
    v9 = 0;
  }
  KeReleaseSpinLock(SpinLock, v6);
  return v9;
}
