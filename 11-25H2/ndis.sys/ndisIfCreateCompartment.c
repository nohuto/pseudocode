/*
 * XREFs of ndisIfCreateCompartment
 * Callers:
 *     ?ndisNsiSetAllCompartment@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ?ndisIfCreateNetwork@@YAJPEAU_GUID@@I@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindCompartmentBlockByGuid@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisNsiNotifyClientCompartmentChange@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@W4_NSI_NOTIFICATION@@@Z
 *     memmove
 *     ndisCmGetThreadState
 *     ndisIfCreateCompartmentBlock
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_l_guid_
 *     WPP_RECORDER_SF_l_guid_d
 *     WPP_RECORDER_SF_l_guid_Lq
 */

__int64 __fastcall ndisIfCreateCompartment(__int64 a1, struct _NDIS_IF_COMPARTMENT_BLOCK **a2)
{
  __int64 v2; // r15
  int Network; // ebx
  char v6; // r13
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlockByGuid; // rax
  KIRQL v8; // r8
  struct _NDIS_IF_COMPARTMENT_BLOCK *v9; // rdi
  int v10; // eax
  char v11; // r12
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // al
  int v16; // eax
  bool v17; // cf
  __int128 v18; // xmm0
  KIRQL v19; // al
  KIRQL v20; // bl
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  KIRQL v22; // bl
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // r13
  struct _NDIS_NSI_COMPARTMENT_RW *v24; // r8
  __int64 v25; // rdx
  _OWORD *v26; // rcx
  _OWORD *v27; // rax
  __int128 v28; // xmm1
  KIRQL v29; // r15
  int MessageGuid; // [rsp+20h] [rbp-58h]
  int v32; // [rsp+50h] [rbp-28h] BYREF
  struct _NDIS_IF_COMPARTMENT_BLOCK *v33; // [rsp+58h] [rbp-20h] BYREF
  struct _NDIS_NSI_COMPARTMENT_RW *v34; // [rsp+60h] [rbp-18h]
  KIRQL v37; // [rsp+D0h] [rbp+58h]
  unsigned int v38; // [rsp+D8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  Network = 0;
  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x16u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      v2 + 1080);
  }
  *a2 = 0LL;
  v37 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlockByGuid = ndisIfFindCompartmentBlockByGuid((const struct _GUID *)(v2 + 1080));
  v33 = CompartmentBlockByGuid;
  v9 = CompartmentBlockByGuid;
  if ( CompartmentBlockByGuid )
  {
    v10 = *((_DWORD *)CompartmentBlockByGuid + 10);
    if ( (v10 & 1) != 0 )
    {
      v9 = 0LL;
      v33 = 0LL;
      goto LABEL_9;
    }
    if ( (v10 & 2) != 0 )
    {
      v6 = 1;
      *((_DWORD *)v9 + 10) = v10 & 0xFFFFFFF5 | 8;
LABEL_8:
      _InterlockedIncrement((volatile signed __int32 *)v9 + 11);
      v9 = v33;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(a1 + 48) != 1 )
    {
      goto LABEL_8;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x17u,
        (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
        v2 + 1080);
      v8 = v37;
    }
    v9 = 0LL;
    v33 = 0LL;
    Network = -1073741270;
  }
LABEL_9:
  v11 = v6;
  KeReleaseSpinLock(&ndisIfListLock, v8);
  v15 = v6;
  if ( Network < 0 )
  {
    goto LABEL_37;
  }
  if ( v9 )
  {
    goto LABEL_34;
  }
  v16 = ndisIfCreateCompartmentBlock(0, (struct _GUID *)(v2 + 1080), 0LL, &v33);
  v9 = v33;
  Network = v16;
  v15 = v6;
  if ( Network < 0 )
  {
    goto LABEL_37;
  }
  v17 = *(_BYTE *)(v2 + 1) < 2u;
  v6 = 1;
  *a2 = v33;
  if ( !v17 )
  {
    *((_DWORD *)v9 + 420) = *(_DWORD *)(v2 + 1616);
  }
  *((_DWORD *)v9 + 16) = *(_DWORD *)v2;
  v18 = *(_OWORD *)(v2 + 1080);
  v34 = (struct _NDIS_IF_COMPARTMENT_BLOCK *)((char *)v9 + 64);
  *(_OWORD *)((char *)v9 + 1144) = v18;
  *((_DWORD *)v9 + 419) = *(_DWORD *)(v2 + 1612);
  if ( (*((_DWORD *)v9 + 420) & 4) != 0 )
  {
    *(_OWORD *)((char *)v9 + 1684) = v18;
  }
  else
  {
    v19 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    v38 = 0;
    v20 = v19;
    ndisCmGetThreadState(KeGetCurrentThread(), &v38, &v32);
    CompartmentBlock = ndisIfFindCompartmentBlock(v38);
    v9 = v33;
    *(_OWORD *)((char *)v33 + 1684) = *(_OWORD *)((char *)CompartmentBlock + 1144);
    KeReleaseSpinLock(&ndisIfListLock, v20);
  }
  Network = ndisIfCreateNetwork((struct _GUID *)v9 + 5, *((_DWORD *)v9 + 4), v13, v14);
  if ( Network >= 0 )
  {
    v22 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)v9 + 5);
    KeReleaseSpinLock(&ndisIfListLock, v22);
    if ( !NetworkBlock )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_l_guid_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          v13,
          0x19u,
          MessageGuid,
          *((_DWORD *)v9 + 4),
          v2 + 1080);
      }
      Network = -1073741772;
LABEL_29:
      v6 = 1;
      v15 = v11;
      goto LABEL_37;
    }
    v24 = v34;
    LOBYTE(v12) = 1;
    *((_QWORD *)v9 + 7) = NetworkBlock;
    Network = ndisIfCreateInterface(NetworkBlock, v12, v24, 0LL, 0LL, 0LL, 0LL, NdisIfBlockSourceAutomaticLoopback);
    if ( Network < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_l_guid_d(WPP_GLOBAL_Control->AutoLogContext, v12, v13, 0x1Au, MessageGuid);
      }
      goto LABEL_29;
    }
    v6 = 1;
LABEL_34:
    v25 = 4LL;
    v26 = (_OWORD *)((char *)v9 + 1160);
    v27 = (_OWORD *)(v2 + 1096);
    do
    {
      *v26 = *v27;
      v26[1] = v27[1];
      v26[2] = v27[2];
      v26[3] = v27[3];
      v26[4] = v27[4];
      v26[5] = v27[5];
      v26[6] = v27[6];
      v26 += 8;
      v28 = v27[7];
      v27 += 8;
      *(v26 - 1) = v28;
      --v25;
    }
    while ( v25 );
    *(_DWORD *)v26 = *(_DWORD *)v27;
    memmove(*(void **)(a1 + 32), (char *)v9 + 64, 0x668uLL);
    **(_DWORD **)(a1 + 16) = *((_DWORD *)v9 + 4);
    v15 = v6;
    goto LABEL_37;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_l_guid_d(WPP_GLOBAL_Control->AutoLogContext, v12, v13, 0x18u, MessageGuid);
  }
  v15 = v11;
LABEL_37:
  if ( v9 )
  {
    if ( v15 )
    {
      ndisNsiNotifyClientCompartmentChange(v9, 1);
    }
    v29 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    if ( v6 )
    {
      *((_DWORD *)v9 + 10) &= ~8u;
    }
    COMPARTMENTBLOCK_DECREMENT_REF(v9);
    KeReleaseSpinLock(&ndisIfListLock, v29);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_l_guid_Lq(WPP_GLOBAL_Control->AutoLogContext, v12, v13, v14, MessageGuid);
  }
  return (unsigned int)Network;
}
