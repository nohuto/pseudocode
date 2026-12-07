/*
 * XREFs of ?ndisDereferenceMiniportRef@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ?ndisIMDeleteIfStackEntry@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     NdisCmCloseAddressFamilyComplete
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     WPP_RECORDER_SF_qL
 */

_BOOL8 __fastcall ndisDereferenceMiniportRef(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int8 a2)
{
  __int64 v3; // rbx
  KIRQL v4; // al
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // r10
  KIRQL v6; // bp
  __int64 v7; // r8
  bool v8; // zf
  bool v9; // bl
  unsigned __int8 j; // al
  _BYTE *v12; // rdx
  char v13; // cl
  NDIS_REFCOUNT_HANDLE__ *v14; // r14
  unsigned int v15; // edx
  int v16; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *i; // rbx

  v3 = a2;
  v4 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  RefCountTracker = a1->RefCountTracker;
  v6 = v4;
  if ( RefCountTracker && (unsigned __int64)RefCountTracker - 2 > 1 )
  {
    if ( RefCountTracker == (NDIS_REFCOUNT_HANDLE__ *)1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( (_BYTE)v3 == 0xFF )
    {
      if ( (*(_BYTE *)RefCountTracker & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)a1->RefCountTracker, 0xFFuLL);
      }
      *(_BYTE *)RefCountTracker &= ~2u;
    }
    else
    {
      if ( (unsigned __int8)v3 >= *((_BYTE *)RefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)a1->RefCountTracker, (unsigned int)v3);
      }
      if ( *((_BYTE *)RefCountTracker + 1) )
      {
        if ( *((_BYTE *)RefCountTracker + 1) == 1 )
        {
          v14 = RefCountTracker + 16 * v3;
          v15 = *((_DWORD *)v14 + 16);
          v16 = (unsigned __int16)v15 >> 1;
          if ( v15 >> 17 < 0x3FFE && v16 == (v15 >> 17) + 1 )
          {
            for ( i = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v14 + 1);
                  i;
                  i = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v14 + 1) )
            {
              *((_QWORD *)v14 + 1) = i->Next;
              ndisFreeRefCountStacksInBlock(i);
              ExFreePoolWithTag(i, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v14 + 2));
            *((_DWORD *)v14 + 16) &= 0x10001u;
          }
          else
          {
            if ( v16 == 0 && (v15 & 1) == 0 )
            {
LABEL_10:
              ndisReportRefcountImbalance((ULONG_PTR)RefCountTracker, v3);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v14 + 2), 0);
          }
        }
      }
      else
      {
        v7 = *((_QWORD *)RefCountTracker + 1);
        if ( v7 )
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= *((_BYTE *)RefCountTracker + 3) )
            {
              goto LABEL_9;
            }
            v12 = (_BYTE *)(v7 + 2LL * j);
            if ( *v12 == (_BYTE)v3 )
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
LABEL_9:
          if ( !_bittestandreset((signed __int32 *)RefCountTracker + 4, v3) )
          {
            goto LABEL_10;
          }
        }
      }
    }
  }
  v8 = a1->Ref.ReferenceCount-- == 1;
  v9 = v8;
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
  KeReleaseSpinLock(&a1->Ref.SpinLock, v6);
  return v9;
}
