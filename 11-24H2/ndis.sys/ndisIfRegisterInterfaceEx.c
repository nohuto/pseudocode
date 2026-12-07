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
        __int64 a4,
        int a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v7; // rbp
  unsigned __int64 v8; // r14
  __int64 v9; // r13
  _QWORD *Pool2; // rax
  __int64 v14; // rdi
  unsigned int v15; // ebx
  int v16; // eax
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // ax
  __int128 v19; // xmm0
  bool v20; // zf
  __int128 v21; // xmm0
  size_t v22; // rax
  size_t v23; // rbp
  __int64 v24; // rax
  __int128 *v25; // rax
  __int128 *v26; // rsi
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
    WPP_RECORDER_SF_qllq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, v56);
  }
  if ( !a4 )
  {
    goto LABEL_57;
  }
  if ( *(_BYTE *)(a4 + 1) != 1 )
  {
    v15 = -1073741637;
    goto LABEL_58;
  }
  if ( *(_WORD *)(a4 + 2) < 0x60u )
  {
LABEL_57:
    v15 = -1073741811;
    goto LABEL_58;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5E0uLL, 'fiDN');
  v14 = (__int64)Pool2;
  if ( !Pool2 )
  {
    v15 = -1073741670;
    goto LABEL_58;
  }
  *Pool2 = 98566419LL;
  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(v14 + 1496) = 0LL;
  }
  *(_DWORD *)(v14 + 1304) = 1;
  *(_QWORD *)(v14 + 1432) = NdisAllocateRefCount(0x12u, 2);
  if ( (unsigned int)(v7 - 32512) > 0x4100 && (unsigned int)ndisIfAllocateAndVerifyNetLuidIndex(v8, &v59, 0LL, 0) )
  {
    v15 = -1073741811;
LABEL_44:
    v42 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NdisDereferenceWithTag(*(_QWORD *)(v14 + 1432), 0xFFu);
    v20 = (*(_DWORD *)(v14 + 1304))-- == 1;
    if ( v20 )
    {
      v43 = *(_DWORD *)(v14 + 4);
      if ( v43 )
      {
        ndisIfFreeIfIndex(v43);
      }
      NdisFreeRefCount(*(struct NDIS_REFCOUNT_HANDLE__ **)(v14 + 1432));
      *(_QWORD *)(v14 + 1432) = 0LL;
      ExFreePoolWithTag((PVOID)v14, 'fiDN');
    }
    KeReleaseSpinLock(&ndisIfListLock, v42);
    goto LABEL_58;
  }
  v16 = *(_DWORD *)(a4 + 4);
  v17 = *(_WORD *)(a4 + 48);
  *(_DWORD *)(v14 + 1336) = v16;
  *(_DWORD *)(v14 + 560) = v16;
  *(_DWORD *)(v14 + 1340) = *(_DWORD *)(a4 + 20);
  *(_DWORD *)(v14 + 1344) = *(_DWORD *)(a4 + 24);
  *(_DWORD *)(v14 + 1416) = *(_DWORD *)(a4 + 84);
  *(_DWORD *)(v14 + 1400) = a5;
  v18 = 512;
  *(_QWORD *)(v14 + 1312) = a2;
  if ( v17 > 0x200u )
  {
    *(_WORD *)(v14 + 8) = 512;
LABEL_16:
    memmove((void *)(v14 + 10), (const void *)(a4 + *(unsigned __int16 *)(a4 + 50)), v18);
    goto LABEL_17;
  }
  *(_WORD *)(v14 + 8) = v17;
  v18 = v17;
  if ( v17 )
  {
    goto LABEL_16;
  }
LABEL_17:
  v19 = *(_OWORD *)(a4 + 52);
  *(_DWORD *)(v14 + 528) = *(_DWORD *)(a4 + 28);
  *(_DWORD *)(v14 + 532) = *(_DWORD *)(a4 + 32);
  *(_DWORD *)(v14 + 536) = *(_DWORD *)(a4 + 36);
  *(_BYTE *)(v14 + 556) = *(_BYTE *)(a4 + 40);
  *(_DWORD *)(v14 + 564) = *(_DWORD *)(a4 + 88);
  *(_DWORD *)(v14 + 568) = *(_DWORD *)(a4 + 92);
  v20 = a1 == qword_1401225A0;
  *(_WORD *)(v14 + 524) = v8;
  *(_OWORD *)(v14 + 540) = v19;
  if ( v20 || a1 == qword_140122598 )
  {
    v25 = (__int128 *)(v14 + 576);
    v26 = (__int128 *)(a4 + 96);
    v27 = 5LL;
    do
    {
      v25 += 8;
      v28 = *v26;
      v29 = v26[1];
      v26 += 8;
      *(v25 - 8) = v28;
      v30 = *(v26 - 6);
      *(v25 - 7) = v29;
      v31 = *(v26 - 5);
      *(v25 - 6) = v30;
      v32 = *(v26 - 4);
      *(v25 - 5) = v31;
      v33 = *(v26 - 3);
      *(v25 - 4) = v32;
      v34 = *(v26 - 2);
      *(v25 - 3) = v33;
      v35 = *(v26 - 1);
      *(v25 - 2) = v34;
      *(v25 - 1) = v35;
      --v27;
    }
    while ( v27 );
    *v25 = *v26;
    *(_BYTE *)(v14 + 1393) = 1;
    *(_QWORD *)(v14 + 1320) = v14;
    if ( a3 )
    {
      v9 = a3;
      *(_QWORD *)(v14 + 1408) = a3;
      *(_BYTE *)(v14 + 1394) = 1;
    }
  }
  else
  {
    v21 = *(_OWORD *)(a4 + 68);
    v22 = *(unsigned __int16 *)(a4 + 42);
    *(_QWORD *)(v14 + 1320) = a3;
    *(_OWORD *)(v14 + 580) = v21;
    if ( (unsigned int)v22 > 0x20 )
    {
      v15 = -1073741811;
      goto LABEL_44;
    }
    *(_WORD *)(v14 + 1124) = v22;
    *(_WORD *)(v14 + 1158) = v22;
    if ( (_WORD)v22 )
    {
      v23 = v22;
      memmove((void *)(v14 + 1126), (const void *)(a4 + *(unsigned __int16 *)(a4 + 44)), v22);
      v24 = *(unsigned __int16 *)(a4 + 46);
      if ( (_WORD)v24 )
      {
        memmove((void *)(v14 + 1160), (const void *)(a4 + v24), v23);
      }
    }
  }
  v36 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v37 = *(_QWORD *)(v14 + 580) - *(_QWORD *)&ndisDefaultNetworkGuid.Data1;
  if ( !v37 )
  {
    v37 = *(_QWORD *)(v14 + 588) - *(_QWORD *)ndisDefaultNetworkGuid.Data4;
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
    *(_OWORD *)(v14 + 580) = *(_OWORD *)(*((_QWORD *)CompartmentBlock + 7) + 32LL);
  }
  NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)(v14 + 580));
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
  v45 = (_QWORD *)(v14 + 1232);
  *(_DWORD *)(v14 + 4) = v58;
  v46 = (__int64 *)i[1];
  v47 = *v46;
  if ( *(__int64 **)(*v46 + 8) != v46 )
  {
    goto LABEL_55;
  }
  *v45 = v47;
  *(_QWORD *)(v14 + 1240) = v46;
  *(_QWORD *)(v47 + 8) = v45;
  *v46 = (__int64)v45;
  v48 = (_QWORD *)(v14 + 1248);
  *(_QWORD *)(v14 + 1328) = a1;
  v49 = a1 + 3;
  v50 = a1[3];
  if ( *(_QWORD **)(*v49 + 8LL) != v49
    || (*(_QWORD *)(v14 + 1256) = v49,
        *v48 = v50,
        *(_QWORD *)(v50 + 8) = v48,
        *v49 = v48,
        v51 = (_QWORD *)((char *)v40 + 56),
        v52 = *((_QWORD *)v40 + 7),
        v53 = (_QWORD *)(v14 + 1264),
        *(struct _NDIS_IF_NETWORK_BLOCK **)(v52 + 8) != (struct _NDIS_IF_NETWORK_BLOCK *)((char *)v40 + 56)) )
  {
LABEL_55:
    __fastfail(3u);
  }
  ++ndisInterfaceCount;
  *v53 = v52;
  *(_QWORD *)(v14 + 1272) = v51;
  *(_QWORD *)(v52 + 8) = v53;
  *v51 = v53;
  *(_DWORD *)(v14 + 576) = *(_DWORD *)(*((_QWORD *)v40 + 6) + 16LL);
  *(_QWORD *)(v14 + 1368) = v40;
  *(_QWORD *)(v14 + 1376) = *((_QWORD *)v40 + 6);
  ++*((_DWORD *)v40 + 19);
  if ( v9 )
  {
    *(_QWORD *)(v9 + 688) = v14;
    *(_DWORD *)(v9 + 680) = v44;
  }
  NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(v14 + 1432), 0);
  ++*(_DWORD *)(v14 + 1304);
  KeReleaseSpinLock(&ndisIfListLock, v36);
  ndisNsiNotifyClientInterfaceChange(v14, 1, 0LL, 1);
  v54 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  IFBLOCK_DECREMENT_REF((struct _NDIS_IF_BLOCK *)v14, 0);
  KeReleaseSpinLock(&ndisIfListLock, v54);
  v15 = 0;
  *a7 = v44;
LABEL_58:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Llq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, v56);
  }
  return v15;
}
