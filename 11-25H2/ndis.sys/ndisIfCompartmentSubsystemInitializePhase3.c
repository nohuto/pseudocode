/*
 * XREFs of ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ?ndisIfCreateNetwork@@YAJPEAU_GUID@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisNsiNotifyClientCompartmentChange@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@W4_NSI_NOTIFICATION@@@Z
 */

__int64 ndisIfCompartmentSubsystemInitializePhase3(void)
{
  struct _NDIS_IF_COMPARTMENT_BLOCK *v0; // r14
  int Network; // esi
  struct _NDIS_IF_COMPARTMENT_BLOCK *v2; // rdi
  char v3; // r15
  KIRQL v4; // bl
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  KIRQL v9; // bl
  __int16 v10; // cx
  KIRQL v11; // al
  KIRQL v12; // bl
  unsigned int v14; // [rsp+70h] [rbp+8h] BYREF

  v0 = qword_140132CC0;
  Network = 0;
  while ( v0 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140132CC0 )
  {
    v2 = v0;
    v0 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v0;
    v3 = 0;
    v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)v2 + 5);
    KeReleaseSpinLock(&ndisIfListLock, v4);
    if ( NetworkBlock )
    {
      goto LABEL_5;
    }
    Network = ndisIfCreateNetwork((struct _GUID *)v2 + 5, *((_DWORD *)v2 + 4), v7, v8);
    if ( Network >= 0 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)v2 + 5);
      KeReleaseSpinLock(&ndisIfListLock, v9);
      if ( !NetworkBlock )
      {
        goto LABEL_12;
      }
LABEL_5:
      *((_QWORD *)v2 + 7) = NetworkBlock;
      if ( !*((_QWORD *)v2 + 213) )
      {
        v10 = *((_WORD *)v2 + 39);
        if ( !v10 )
        {
          goto LABEL_9;
        }
        v14 = (*((_QWORD *)v2 + 9) >> 24) & 0xFFFFFF;
        if ( (unsigned int)ndisIfAllocateAndVerifyNetLuidIndex(v10, &v14, 0LL, 0) )
        {
          *((_QWORD *)v2 + 9) = 0LL;
LABEL_9:
          v3 = 1;
        }
        LOBYTE(v6) = v3;
        Network = ndisIfCreateInterface(
                    NetworkBlock,
                    v6,
                    (struct _NDIS_IF_COMPARTMENT_BLOCK *)((char *)v2 + 64),
                    0LL,
                    0LL,
                    0LL,
                    0LL,
                    NdisIfBlockSourceAutomaticLoopback);
      }
      if ( Network >= 0 )
      {
LABEL_12:
        _InterlockedIncrement((volatile signed __int32 *)v2 + 11);
        ndisNsiNotifyClientCompartmentChange(v2, 1);
        v11 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
        *((_DWORD *)v2 + 10) &= ~8u;
        v12 = v11;
        COMPARTMENTBLOCK_DECREMENT_REF(v2);
        KeReleaseSpinLock(&ndisIfListLock, v12);
      }
    }
  }
  return (unsigned int)Network;
}
