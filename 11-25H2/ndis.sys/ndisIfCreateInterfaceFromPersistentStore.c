/*
 * XREFs of ndisIfCreateInterfaceFromPersistentStore
 * Callers:
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 * Callees:
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     ndisIfFlushPendingDeletion
 *     ndisIfUpdateInterfaceFromPersistentStore
 *     WPP_RECORDER_SF_I
 *     WPP_RECORDER_SF_i_guid_
 *     WPP_RECORDER_SF_IL
 */

__int64 __fastcall ndisIfCreateInterfaceFromPersistentStore(const struct _GUID *a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _NDIS_IF_BLOCK *InterfaceByNetLuid; // rdi
  KIRQL v9; // dl
  unsigned __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  KIRQL v13; // di
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // r14
  KIRQL v15; // dl
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // r14
  int v17; // ecx
  __int64 v18; // r9
  int v19; // ecx
  int Interface; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // ecx
  int v25; // [rsp+20h] [rbp-48h]
  unsigned int v26; // [rsp+80h] [rbp+18h] BYREF

  v26 = a3;
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_I(WPP_GLOBAL_Control->AutoLogContext, 4u, a3, 0x10u, v25);
  }
  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !ndisIfFlushPendingDeletion(*(union _NET_LUID_LH *)(a2 + 24)) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_I(WPP_GLOBAL_Control->AutoLogContext, 2u, v7, 0x11u, v25);
      }
      v5 = -1073741823;
      goto LABEL_24;
    }
  }
  else
  {
    KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    InterfaceByNetLuid = ndisIfFindInterfaceByNetLuid(*(union _NET_LUID_LH *)(a2 + 24));
    KeReleaseSpinLock(&ndisIfListLock, v9);
    if ( InterfaceByNetLuid )
    {
      v5 = -1073741823;
      goto LABEL_24;
    }
  }
  v10 = *(_QWORD *)(a2 + 24);
  v11 = (v10 >> 24) & 0xFFFFFF;
  v12 = HIWORD(v10);
  v26 = v11;
  if ( v11 - 32512 > 0x4100 )
  {
    v5 = ndisIfAllocateAndVerifyNetLuidIndex(v12, &v26, 0LL, 0);
    if ( v5 )
    {
      goto LABEL_24;
    }
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)(a2 + 36));
  KeReleaseSpinLock(&ndisIfListLock, v13);
  if ( NetworkBlock )
  {
    goto LABEL_19;
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlock = ndisIfFindCompartmentBlock(*(_DWORD *)(a2 + 52));
  if ( !CompartmentBlock )
  {
    CompartmentBlock = ndisIfFindCompartmentBlock(1u);
    *(_DWORD *)(a2 + 52) = v17;
  }
  KeReleaseSpinLock(&ndisIfListLock, v15);
  if ( !CompartmentBlock )
  {
    v5 = -1073741823;
    goto LABEL_24;
  }
  NetworkBlock = (struct _NDIS_IF_NETWORK_BLOCK *)*((_QWORD *)CompartmentBlock + 7);
  if ( NetworkBlock )
  {
    *(_OWORD *)(a2 + 36) = *((_OWORD *)NetworkBlock + 2);
LABEL_19:
    v19 = *(_DWORD *)(*((_QWORD *)NetworkBlock + 6) + 16LL);
    if ( *(_DWORD *)(a2 + 52) != v19 )
    {
      *(_DWORD *)(a2 + 52) = v19;
    }
    Interface = ndisIfCreateInterface(
                  NetworkBlock,
                  0LL,
                  0LL,
                  (const union _NET_LUID_LH *)(a2 + 24),
                  a1,
                  (const struct NdisNetworkInterfacePersistedState *)a2,
                  0LL,
                  NdisIfBlockSourcePersistedNetSetup);
    v23 = v5;
    if ( Interface < 0 )
    {
      v23 = -1073741823;
    }
    v5 = v23;
    ndisIfUpdateInterfaceFromPersistentStore(a2, v21, v22);
    goto LABEL_24;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_i_guid_(WPP_GLOBAL_Control->AutoLogContext, v6, v7, v18, v25, *(_QWORD *)(a2 + 24), a2 + 36);
  }
  v5 = -1073741252;
LABEL_24:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_IL(WPP_GLOBAL_Control->AutoLogContext, v6, v7, 0x13u, v25);
  }
  return v5;
}
