/*
 * XREFs of ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 * Callers:
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 *     ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfSetIfDescr@@YAHPEAU_NDIS_IF_DESCR_INFORMATION@@@Z
 *     ?ndisMUpdateHiddenFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ndisNsiGetAllIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllTimestampingInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetIfRcvAddress@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisNsiSetInterfaceInformation@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisIfDetachMiniportBlock
 *     ndisIfRegisterInterfaceEx
 *     ndisIfUpdateExternalInterface
 *     ndisNsiQueuedIfBlockRodChangeNotification
 *     ndisNsiQueuedTimestampingChangeNotification
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisIfDeleteStackEntries@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisIfFreeIfIndex@@YAXK@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     NdisFreeRefCount
 */

void __fastcall IFBLOCK_DECREMENT_REF(struct _NDIS_IF_BLOCK *a1, unsigned __int8 a2)
{
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // r8
  __int64 v4; // r10
  unsigned __int8 i; // al
  _BYTE *v7; // r9
  char v8; // cl
  NDIS_REFCOUNT_HANDLE__ *v9; // rdi
  unsigned int v10; // r9d
  int v11; // ecx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v14; // rdx
  _LIST_ENTRY *v15; // rcx
  _LIST_ENTRY *v16; // rdx
  _LIST_ENTRY *v17; // rcx
  NDIS_REFCOUNT_HANDLE__ *v18; // rcx
  _IF_COUNTED_STRING_LH *ifL2NetworkInfo; // rcx
  struct _NDIS_IF_RCV_ADDRESS *ifRcvAddressTable; // rcx
  _KEVENT *AsyncEvent; // rcx
  _KEVENT *PendingDeletionComplete; // rcx

  RefCountTracker = a1->RefCountTracker;
  if ( (unsigned __int64)RefCountTracker - 2 > 1 )
  {
    if ( (unsigned __int64)RefCountTracker < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, (ULONG_PTR)RefCountTracker, 0LL);
    }
    if ( a2 == 0xFF )
    {
      if ( (*(_BYTE *)RefCountTracker & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)RefCountTracker, 0xFFuLL);
      }
      *(_BYTE *)RefCountTracker &= ~2u;
    }
    else
    {
      if ( a2 >= *((_BYTE *)RefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)RefCountTracker, a2);
      }
      if ( *((_BYTE *)RefCountTracker + 1) )
      {
        if ( *((_BYTE *)RefCountTracker + 1) == 1 )
        {
          v9 = RefCountTracker + 16 * (unsigned __int64)a2;
          v10 = *((_DWORD *)v9 + 16);
          v11 = (unsigned __int16)v10 >> 1;
          if ( v10 >> 17 < 0x3FFE && v11 == (v10 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v9 + 2));
            *((_DWORD *)v9 + 16) &= 0x10001u;
          }
          else
          {
            if ( v11 == 0 && (v10 & 1) == 0 )
            {
LABEL_9:
              ndisReportRefcountImbalance((ULONG_PTR)RefCountTracker, a2);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v9 + 2), 0);
          }
        }
      }
      else
      {
        v4 = *((_QWORD *)RefCountTracker + 1);
        if ( v4 )
        {
          for ( i = 0; ; ++i )
          {
            if ( i >= *((_BYTE *)RefCountTracker + 3) )
            {
              goto LABEL_8;
            }
            v7 = (_BYTE *)(v4 + 2LL * i);
            if ( *v7 == a2 )
            {
              v8 = v7[1];
              if ( v8 )
              {
                break;
              }
            }
          }
          v7[1] = v8 - 1;
        }
        else
        {
LABEL_8:
          if ( !_bittestandreset((signed __int32 *)RefCountTracker + 4, a2) )
          {
            goto LABEL_9;
          }
        }
      }
    }
  }
  if ( a1->Ref-- == 1 )
  {
    ndisIfDeleteStackEntries(a1);
    Flink = a1->Link.Flink;
    if ( Flink->Blink != &a1->Link )
    {
      goto LABEL_44;
    }
    Blink = a1->Link.Blink;
    if ( Blink->Flink != &a1->Link )
    {
      goto LABEL_44;
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    v14 = a1->ProviderLink.Flink;
    if ( v14->Blink != &a1->ProviderLink
      || (v15 = a1->ProviderLink.Blink, v15->Flink != &a1->ProviderLink)
      || (v15->Flink = v14, v14->Blink = v15, v16 = a1->NetworkLink.Flink, v16->Blink != &a1->NetworkLink)
      || (v17 = a1->NetworkLink.Blink, v17->Flink != &a1->NetworkLink) )
    {
LABEL_44:
      __fastfail(3u);
    }
    v17->Flink = v16;
    v16->Blink = v17;
    NETWORKBLOCK_DECREMENT_REF(a1->Network);
    ndisIfFreeIfIndex(a1->ifIndex);
    v18 = a1->RefCountTracker;
    --ndisInterfaceCount;
    NdisFreeRefCount(v18);
    ifL2NetworkInfo = a1->ifL2NetworkInfo;
    a1->RefCountTracker = 0LL;
    if ( ifL2NetworkInfo )
    {
      ExFreePoolWithTag(ifL2NetworkInfo, 0);
      a1->ifL2NetworkInfo = 0LL;
    }
    ifRcvAddressTable = a1->ifRcvAddressTable;
    if ( ifRcvAddressTable )
    {
      ExFreePoolWithTag(ifRcvAddressTable, 0);
      a1->ifRcvAddressTable = 0LL;
      *(_QWORD *)&a1->ifRcvAddressCount = 0LL;
    }
    AsyncEvent = a1->AsyncEvent;
    if ( AsyncEvent )
    {
      KeSetEvent(AsyncEvent, 0, 0);
    }
    if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
    {
      PendingDeletionComplete = a1->PendingDeletionComplete;
      if ( PendingDeletionComplete )
      {
        KeSetEvent(PendingDeletionComplete, 0, 0);
      }
    }
    ExFreePoolWithTag(a1, 0);
  }
}
