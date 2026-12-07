/*
 * XREFs of ?ndisIfDereferenceMiniport@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 * Callers:
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfUpdateInterfaceIsolationNetworkIdLocked@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 *     ?ndisInvokeDeviceReset@@YAJPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KPEAU_NDIS_INVOKE_DEVICE_RESET@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisNsiGetAllIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllTimestampingInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisQueryDeviceReset@@YAJPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KKPEAIPEAU_NDIS_QUERY_DEVICE_RESET@@@Z
 *     ?ndisReferenceMiniportByNetLuid@@YAPEAU_NDIS_MINIPORT_BLOCK@@T_NET_LUID_LH@@W4_NDIS_MP_REFTAG@@@Z
 *     ndisIfQueryObject
 *     ndisIfUpdateIfBlockFromPersistedState
 *     ndisNsiEnumerateAllIfRcvAddressesInOneInterface
 *     ndisNsiGetInterfaceRosEnumObject
 *     ndisNsiGetInterfaceRosInformation
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 */

void __fastcall ndisIfDereferenceMiniport(
        struct _NDIS_IF_BLOCK *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        unsigned __int8 a3)
{
  __int64 v4; // rbx
  KIRQL v5; // al
  NDIS_REFCOUNT_HANDLE__ *MpRefCountTracker; // r8
  KIRQL v7; // bp
  __int64 v8; // r9
  unsigned __int8 j; // al
  _BYTE *v11; // rdx
  char v12; // cl
  _NDIS_MINIPORT_BLOCK *Miniport; // rax
  _KEVENT *IfBlockPointerRefZeroEvent; // rcx
  NDIS_REFCOUNT_HANDLE__ *v15; // rsi
  unsigned int v16; // edx
  int v17; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *i; // rbx

  v4 = a3;
  v5 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  MpRefCountTracker = a1->MpRefCountTracker;
  v7 = v5;
  if ( (unsigned __int64)MpRefCountTracker - 2 > 1 )
  {
    if ( (unsigned __int64)MpRefCountTracker < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, (ULONG_PTR)MpRefCountTracker, 0LL);
    }
    if ( (_BYTE)v4 == 0xFF )
    {
      if ( (*(_BYTE *)MpRefCountTracker & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)MpRefCountTracker, 0xFFuLL);
      }
      *(_BYTE *)MpRefCountTracker &= ~2u;
    }
    else
    {
      if ( (unsigned __int8)v4 >= *((_BYTE *)MpRefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)MpRefCountTracker, (unsigned int)v4);
      }
      if ( *((_BYTE *)MpRefCountTracker + 1) )
      {
        if ( *((_BYTE *)MpRefCountTracker + 1) == 1 )
        {
          v15 = MpRefCountTracker + 16 * v4;
          v16 = *((_DWORD *)v15 + 16);
          v17 = (unsigned __int16)v16 >> 1;
          if ( v16 >> 17 < 0x3FFE && v17 == (v16 >> 17) + 1 )
          {
            for ( i = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v15 + 1);
                  i;
                  i = (struct _NDIS_REFCOUNT_STACK_BLOCK *)*((_QWORD *)v15 + 1) )
            {
              *((_QWORD *)v15 + 1) = i->Next;
              ndisFreeRefCountStacksInBlock(i);
              ExFreePoolWithTag(i, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v15 + 2));
            *((_DWORD *)v15 + 16) &= 0x10001u;
          }
          else
          {
            if ( v17 == 0 && (v16 & 1) == 0 )
            {
LABEL_9:
              ndisReportRefcountImbalance((ULONG_PTR)MpRefCountTracker, v4);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v15 + 2), 0);
          }
        }
      }
      else
      {
        v8 = *((_QWORD *)MpRefCountTracker + 1);
        if ( v8 )
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= *((_BYTE *)MpRefCountTracker + 3) )
            {
              goto LABEL_8;
            }
            v11 = (_BYTE *)(v8 + 2LL * j);
            if ( *v11 == (_BYTE)v4 )
            {
              v12 = v11[1];
              if ( v12 )
              {
                break;
              }
            }
          }
          v11[1] = v12 - 1;
        }
        else
        {
LABEL_8:
          if ( !_bittestandreset((signed __int32 *)MpRefCountTracker + 4, v4) )
          {
            goto LABEL_9;
          }
        }
      }
    }
  }
  if ( a1->MiniportLinkReference-- == 1 )
  {
    Miniport = a1->Miniport;
    if ( Miniport )
    {
      IfBlockPointerRefZeroEvent = Miniport->IfBlockPointerRefZeroEvent;
      if ( IfBlockPointerRefZeroEvent )
      {
        KeSetEvent(IfBlockPointerRefZeroEvent, 0, 0);
      }
    }
  }
  KeReleaseSpinLock(&SpinLock, v7);
}
