/*
 * XREFs of ndisIfRegisterInterfaceEx
 * Callers:
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     NdisIfRegisterInterface
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 *     ?ndisIfAllocateIfIndex@@YAHKPEAK@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfFreeIfIndex@@YAXK@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     NdisAllocateRefCount
 *     NdisDereferenceWithTag
 *     NdisFreeRefCount
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_Llq
 *     WPP_RECORDER_SF_qllq
 */

__int64 __fastcall ndisIfRegisterInterfaceEx(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        PNET_IF_INFORMATION a4,
        int a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r14
  __int64 v9; // r13
  _QWORD *Pool2; // rax
  _QWORD *v14; // rdi
  unsigned int v15; // ebx
  unsigned int Flags; // eax
  unsigned __int16 FriendlyNameLength; // cx
  unsigned __int16 v18; // ax
  _GUID InterfaceGuid; // xmm0
  bool v20; // zf
  _GUID NetworkGuid; // xmm0
  size_t PhysAddressLength; // rax
  size_t v23; // rbp
  __int64 PermanentPhysAddressOffset; // rax
  _OWORD *v25; // rax
  PNET_IF_INFORMATION v26; // rsi
  __int64 v27; // rcx
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  KIRQL v36; // bp
  __int64 v37; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rax
  struct _NDIS_IF_NETWORK_BLOCK *v40; // rsi
  _QWORD *i; // r14
  KIRQL v42; // si
  unsigned int v43; // ecx
  unsigned int v44; // r15d
  _QWORD *v45; // rcx
  __int64 *v46; // rax
  __int64 v47; // rdx
  _QWORD *v48; // rax
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  __int64 v52; // rdx
  _QWORD *v53; // rax
  KIRQL v54; // bl
  int v56; // [rsp+20h] [rbp-68h]
  unsigned int v58; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v59; // [rsp+A8h] [rbp+20h] BYREF

  v7 = (a2 >> 24) & 0xFFFFFF;
  v8 = HIWORD(a2);
  v59 = (a2 >> 24) & 0xFFFFFF;
  v9 = 0LL;
  v58 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qllq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, (__int64)a4, v56);
  }
  if ( !a4 )
  {
    goto LABEL_57;
  }
  if ( a4->Header.Revision != 1 )
  {
    v15 = -1073741637;
    goto LABEL_58;
  }
  if ( a4->Header.Size < 0x60u )
  {
LABEL_57:
    v15 = -1073741811;
    goto LABEL_58;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5E0uLL, 'fiDN');
  v14 = Pool2;
  if ( !Pool2 )
  {
    v15 = -1073741670;
    goto LABEL_58;
  }
  *Pool2 = 98566419LL;
  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    v14[187] = 0LL;
  }
  *((_DWORD *)v14 + 326) = 1;
  v14[179] = NdisAllocateRefCount(0x12u, 2);
  if ( (unsigned int)(v7 - 32512) > 0x4100 && (unsigned int)ndisIfAllocateAndVerifyNetLuidIndex(v8, &v59, 0LL, 0) )
  {
    v15 = -1073741811;
LABEL_44:
    v42 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NdisDereferenceWithTag(v14[179], 0xFFu);
    v20 = (*((_DWORD *)v14 + 326))-- == 1;
    if ( v20 )
    {
      v43 = *((_DWORD *)v14 + 1);
      if ( v43 )
      {
        ndisIfFreeIfIndex(v43);
      }
      NdisFreeRefCount((struct NDIS_REFCOUNT_HANDLE__ *)v14[179]);
      v14[179] = 0LL;
      ExFreePoolWithTag(v14, 'fiDN');
    }
    KeReleaseSpinLock(&ndisIfListLock, v42);
    goto LABEL_58;
  }
  Flags = a4->Flags;
  FriendlyNameLength = a4->FriendlyNameLength;
  *((_DWORD *)v14 + 334) = Flags;
  *((_DWORD *)v14 + 140) = Flags;
  *((_DWORD *)v14 + 335) = a4->WanTunnelType;
  *((_DWORD *)v14 + 336) = a4->PortNumber;
  *((_DWORD *)v14 + 354) = a4->SupportedStatistics;
  *((_DWORD *)v14 + 350) = a5;
  v18 = 512;
  v14[164] = a2;
  if ( FriendlyNameLength > 0x200u )
  {
    *((_WORD *)v14 + 4) = 512;
LABEL_16:
    memmove((char *)v14 + 10, &a4->Header.Type + a4->FriendlyNameOffset, v18);
    goto LABEL_17;
  }
  *((_WORD *)v14 + 4) = FriendlyNameLength;
  v18 = FriendlyNameLength;
  if ( FriendlyNameLength )
  {
    goto LABEL_16;
  }
LABEL_17:
  InterfaceGuid = a4->InterfaceGuid;
  *((_DWORD *)v14 + 132) = a4->AccessType;
  *((_DWORD *)v14 + 133) = a4->DirectionType;
  *((_DWORD *)v14 + 134) = a4->ConnectionType;
  *((_BYTE *)v14 + 556) = a4->ifConnectorPresent;
  *((_DWORD *)v14 + 141) = a4->MediaType;
  *((_DWORD *)v14 + 142) = a4->PhysicalMediumType;
  v20 = a1 == qword_140133740;
  *((_WORD *)v14 + 262) = v8;
  *(_GUID *)((char *)v14 + 540) = InterfaceGuid;
  if ( v20 || a1 == qword_140133738 )
  {
    v25 = v14 + 72;
    v26 = a4 + 1;
    v27 = 5LL;
    do
    {
      v25 += 8;
      v28 = *(_OWORD *)&v26->Header.Type;
      v29 = *(_OWORD *)&v26->PhysicalLocation.FunctionNumber;
      v26 = (PNET_IF_INFORMATION)((char *)v26 + 128);
      *(v25 - 8) = v28;
      v30 = *(_OWORD *)&v26[-1].Header.Type;
      *(v25 - 7) = v29;
      v31 = *(_OWORD *)&v26[-1].PhysicalLocation.FunctionNumber;
      *(v25 - 6) = v30;
      v32 = *(_OWORD *)&v26[-1].DirectionType;
      *(v25 - 5) = v31;
      v33 = *(_OWORD *)&v26[-1].FriendlyNameLength;
      *(v25 - 4) = v32;
      v34 = *(_OWORD *)&v26[-1].InterfaceGuid.Data4[4];
      *(v25 - 3) = v33;
      v35 = *(_OWORD *)&v26[-1].NetworkGuid.Data4[4];
      *(v25 - 2) = v34;
      *(v25 - 1) = v35;
      --v27;
    }
    while ( v27 );
    *v25 = *(_OWORD *)&v26->Header.Type;
    *((_BYTE *)v14 + 1393) = 1;
    v14[165] = v14;
    if ( a3 )
    {
      v9 = a3;
      v14[176] = a3;
      *((_BYTE *)v14 + 1394) = 1;
    }
  }
  else
  {
    NetworkGuid = a4->NetworkGuid;
    PhysAddressLength = a4->PhysAddressLength;
    v14[165] = a3;
    *(_GUID *)((char *)v14 + 580) = NetworkGuid;
    if ( (unsigned int)PhysAddressLength > 0x20 )
    {
      v15 = -1073741811;
      goto LABEL_44;
    }
    *((_WORD *)v14 + 562) = PhysAddressLength;
    *((_WORD *)v14 + 579) = PhysAddressLength;
    if ( (_WORD)PhysAddressLength )
    {
      v23 = PhysAddressLength;
      memmove((char *)v14 + 1126, &a4->Header.Type + a4->PhysAddressOffset, PhysAddressLength);
      PermanentPhysAddressOffset = a4->PermanentPhysAddressOffset;
      if ( (_WORD)PermanentPhysAddressOffset )
      {
        memmove(v14 + 145, &a4->Header.Type + PermanentPhysAddressOffset, v23);
      }
    }
  }
  v36 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v37 = *(_QWORD *)((char *)v14 + 580) - *(_QWORD *)&ndisDefaultNetworkGuid.Data1;
  if ( !v37 )
  {
    v37 = *(_QWORD *)((char *)v14 + 588) - *(_QWORD *)ndisDefaultNetworkGuid.Data4;
  }
  if ( !v37 )
  {
    CompartmentBlock = ndisIfFindCompartmentBlock(1u);
    if ( !CompartmentBlock )
    {
LABEL_32:
      v15 = -1073741811;
LABEL_43:
      KeReleaseSpinLock(&ndisIfListLock, v36);
      goto LABEL_44;
    }
    *(_OWORD *)((char *)v14 + 580) = *(_OWORD *)(*((_QWORD *)CompartmentBlock + 7) + 32LL);
  }
  NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)((char *)v14 + 580));
  v40 = NetworkBlock;
  if ( !NetworkBlock || (*((_DWORD *)NetworkBlock + 18) & 3) != 0 )
  {
    goto LABEL_32;
  }
  for ( i = (_QWORD *)ndisIfList; i != &ndisIfList; i = (_QWORD *)*i )
  {
    if ( i[10] == a2 )
    {
      v15 = -1073741270;
      goto LABEL_43;
    }
    if ( i[10] > a2 )
    {
      break;
    }
  }
  v15 = ndisIfAllocateIfIndex(a6, &v58);
  if ( v15 )
  {
    goto LABEL_43;
  }
  v44 = v58;
  v45 = v14 + 154;
  *((_DWORD *)v14 + 1) = v58;
  v46 = (__int64 *)i[1];
  v47 = *v46;
  if ( *(__int64 **)(*v46 + 8) != v46 )
  {
    goto LABEL_55;
  }
  *v45 = v47;
  v14[155] = v46;
  *(_QWORD *)(v47 + 8) = v45;
  *v46 = (__int64)v45;
  v48 = v14 + 156;
  v14[166] = a1;
  v49 = a1 + 3;
  v50 = a1[3];
  if ( *(_QWORD **)(*v49 + 8LL) != v49
    || (v14[157] = v49,
        *v48 = v50,
        *(_QWORD *)(v50 + 8) = v48,
        *v49 = v48,
        v51 = (_QWORD *)((char *)v40 + 56),
        v52 = *((_QWORD *)v40 + 7),
        v53 = v14 + 158,
        *(struct _NDIS_IF_NETWORK_BLOCK **)(v52 + 8) != (struct _NDIS_IF_NETWORK_BLOCK *)((char *)v40 + 56)) )
  {
LABEL_55:
    __fastfail(3u);
  }
  ++ndisInterfaceCount;
  *v53 = v52;
  v14[159] = v51;
  *(_QWORD *)(v52 + 8) = v53;
  *v51 = v53;
  *((_DWORD *)v14 + 144) = *(_DWORD *)(*((_QWORD *)v40 + 6) + 16LL);
  v14[171] = v40;
  v14[172] = *((_QWORD *)v40 + 6);
  ++*((_DWORD *)v40 + 19);
  if ( v9 )
  {
    *(_QWORD *)(v9 + 688) = v14;
    *(_DWORD *)(v9 + 680) = v44;
  }
  NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v14[179], 0);
  ++*((_DWORD *)v14 + 326);
  KeReleaseSpinLock(&ndisIfListLock, v36);
  ndisNsiNotifyClientInterfaceChange((struct _NDIS_IF_BLOCK *)v14, 1, 0LL, 1);
  v54 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  IFBLOCK_DECREMENT_REF((struct _NDIS_IF_BLOCK *)v14, 0);
  KeReleaseSpinLock(&ndisIfListLock, v54);
  v15 = 0;
  *a7 = v44;
LABEL_58:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Llq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, (__int64)a4, v56);
  }
  return v15;
}
