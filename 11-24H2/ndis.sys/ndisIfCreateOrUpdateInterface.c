/*
 * XREFs of ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 * Callers:
 *     ndisPnpRefresh
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfOpenInterfacePersistedStorage@@YAJAEBU_GUID@@AEAVKRegKey@@K@Z
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 *     NdisReferenceWithTag
 */

void __fastcall ndisIfCreateOrUpdateInterface(struct _GUID *a1)
{
  int ifIndex; // ebx
  int v3; // eax
  HANDLE v4; // rcx
  KIRQL v5; // bp
  struct _NDIS_IF_BLOCK *InterfaceByInterfaceGuid; // rax
  struct _NDIS_IF_BLOCK *v7; // rsi
  __int64 v8; // r8
  struct NdisNetworkInterfacePersistedState *v9; // r9
  KIRQL v10; // bl
  KIRQL v11; // di
  HANDLE v12; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  ifIndex = 0;
  v12 = 0LL;
  v3 = ndisIfOpenInterfacePersistedStorage(a1, (struct KRegKey *)&v12);
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741772 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    InterfaceByInterfaceGuid = ndisIfFindInterfaceByInterfaceGuid(a1);
    v7 = InterfaceByInterfaceGuid;
    if ( InterfaceByInterfaceGuid )
    {
      NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)InterfaceByInterfaceGuid->RefCountTracker, 0xFu);
      ++v7->Ref;
    }
    KeReleaseSpinLock(&ndisIfListLock, v5);
    if ( !v12 )
    {
      goto LABEL_13;
    }
    if ( v7 )
    {
      ndisIfUpdateIfBlockFromPersistedState(v7, (struct KRegKey *)&v12, v8, v9);
      v10 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      IFBLOCK_DECREMENT_REF(v7, 0xFu);
      KeReleaseSpinLock(&ndisIfListLock, v10);
      goto LABEL_18;
    }
    if ( v12 )
    {
      Handle = 0LL;
      ndisLoadNetworkInterfaceFromPersistedState(a1, (struct KRegKey *)&v12, (struct KRegKey *)&Handle);
      if ( Handle )
      {
        ZwClose(Handle);
      }
    }
    else
    {
LABEL_13:
      if ( v7 )
      {
        v11 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
        if ( v7->Source == NdisIfBlockSourcePersistedNetSetup )
        {
          ifIndex = v7->ifIndex;
        }
        IFBLOCK_DECREMENT_REF(v7, 0xFu);
        KeReleaseSpinLock(&ndisIfListLock, v11);
        if ( ifIndex )
        {
          ndisIfDeregisterInterfaceEx(ifIndex, RunAsynchronous);
        }
      }
    }
LABEL_18:
    v4 = v12;
    if ( !v12 )
    {
      return;
    }
    goto LABEL_19;
  }
  v4 = v12;
  if ( v12 )
  {
LABEL_19:
    ZwClose(v4);
  }
}
