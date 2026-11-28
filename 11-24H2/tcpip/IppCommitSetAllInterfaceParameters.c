/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1400D92D4
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1400D9190 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppScheduleWolWorkItem @ 0x14003C3E8 (IppScheduleWolWorkItem.c)
 *     IppSetInterfaceMtuAtDpc @ 0x140043610 (IppSetInterfaceMtuAtDpc.c)
 *     IppMillisecondsToTicks @ 0x140047E10 (IppMillisecondsToTicks.c)
 *     IppStartRouterDiscovery @ 0x140098B50 (IppStartRouterDiscovery.c)
 *     IppIsRouterDiscoveryEnabled @ 0x14009AEA8 (IppIsRouterDiscoveryEnabled.c)
 *     IppNeighborReachableTicks @ 0x14009AEE0 (IppNeighborReachableTicks.c)
 *     IppResetAutoConfiguredSettings @ 0x14009CAB4 (IppResetAutoConfiguredSettings.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     IppRecomputeMetric @ 0x1400D80B0 (IppRecomputeMetric.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppUpdateInterface @ 0x140103838 (IppUpdateInterface.c)
 *     IppUpdateZoneIndices @ 0x1401089D8 (IppUpdateZoneIndices.c)
 *     IppUpdateNetworkCategoryState @ 0x14010B150 (IppUpdateNetworkCategoryState.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x14011E3E0 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     IppInterfaceBwQueryParameters @ 0x140122AAC (IppInterfaceBwQueryParameters.c)
 *     IppStopRouterDiscovery @ 0x14012F3D0 (IppStopRouterDiscovery.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013CFF4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1401776D8 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x140177708 (IppAddFlPromiscuousReference.c)
 *     IppHandlePrefixSharingChanged @ 0x140177C0C (IppHandlePrefixSharingChanged.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x1401781BC (IppRemoveFlAllMulticastReferenceUnderLock.c)
 *     IppUpdateFlPacketFilter @ 0x1401786F8 (IppUpdateFlPacketFilter.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __m128i *v1; // rdi
  __int64 v2; // rbx
  bool v3; // r12
  char v4; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int8 v9; // al
  __int8 v10; // al
  __int32 v11; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // rdx
  int v17; // r8d
  __int8 v18; // cl
  char v19; // al
  __int64 v20; // rcx
  __int8 v21; // al
  int v22; // edx
  char v23; // cl
  __int32 v24; // eax
  unsigned int v25; // ecx
  int v26; // r9d
  unsigned int v27; // ecx
  __int32 v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // r8d
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int8 v34; // al
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // ecx
  __int8 v38; // al
  unsigned int v39; // r8d
  __int64 v40; // rcx
  int v41; // r8d
  void *v42; // rdx
  __int32 v43; // r9d
  __int32 v44; // r8d
  __int32 v45; // edx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int8 v48; // r8
  bool v49; // zf
  char v50; // r8
  char v51; // r8
  char v52; // r9
  int v53; // r8d
  __int32 v54; // eax
  __int8 v55; // al
  __int8 v56; // al
  __int64 v57; // rcx
  __int8 v58; // al
  __int8 v59; // al
  __int8 v60; // al
  __int8 v61; // al
  __int8 v62; // al
  __int8 v63; // dl
  unsigned int updated; // eax
  __int8 v65; // dl
  unsigned int v66; // eax
  __int8 v67; // dl
  int IsEnabledDeviceUsageNoInline; // eax
  __int8 v69; // al
  bool v70; // cf
  char v71; // al
  __int64 result; // rax
  __int64 v73; // [rsp+30h] [rbp-D0h]
  __int64 v74; // [rsp+38h] [rbp-C8h]
  char v75[8]; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+90h] [rbp-70h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h] BYREF
  int v79; // [rsp+C0h] [rbp-40h]
  int v80; // [rsp+C4h] [rbp-3Ch]
  __int128 v81; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v82; // [rsp+E0h] [rbp-20h]
  __int128 v83; // [rsp+F0h] [rbp-10h]

  v1 = *(__m128i **)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 56);
  v3 = 0;
  v4 = 0;
  v75[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v77, 0, sizeof(v77));
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  if ( v1 )
  {
    v6 = v1[12].m128i_i64[0];
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v7 = v6 - si128.m128i_i64[0];
    if ( !v7 )
      v7 = v1[12].m128i_i64[1] - si128.m128i_i64[1];
    if ( v7 )
    {
      v4 = 1;
      v3 = (int)IppInterfaceBwQueryParameters(
                  &v1[12],
                  *(_QWORD *)(v2 + 16),
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL),
                  &v81) >= 0;
    }
    if ( v1[7].m128i_i32[2] )
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 832LL, &v77);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
  while ( *(_DWORD *)(v2 + 384) )
    ;
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    if ( (*(_BYTE *)(v2 + 393) & 8) != 0 )
      IppStartRouterDiscovery(v2);
    v8 = 0;
    goto LABEL_158;
  }
  v9 = v1->m128i_i8[8];
  if ( v9 != -1 )
    *(_BYTE *)(v2 + 393) = *(_BYTE *)(v2 + 393) & 0xBF | (v9 != 0 ? 0x40 : 0);
  v10 = v1->m128i_i8[9];
  if ( v10 != -1 )
    *(_BYTE *)(v2 + 393) = *(_BYTE *)(v2 + 393) & 0xEF | (v10 != 0 ? 0x10 : 0);
  v11 = v1[1].m128i_i32[1];
  if ( v11 != -1 )
    *(_DWORD *)(v2 + 408) = v11;
  IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
  v8 = 0;
  if ( (_BYTE)v14 != IsRouterDiscoveryEnabled )
  {
    if ( (_BYTE)v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 160LL))(v2);
      *(_BYTE *)(v2 + 393) &= ~8u;
      IppStopRouterDiscovery(v2);
      IppResetAutoConfiguredSettings(v2);
    }
    else
    {
      *(_BYTE *)(v2 + 393) = v15 | 8;
      IppStartRouterDiscovery(v13);
    }
  }
  LOBYTE(v15) = v1->m128i_i8[12];
  LOBYTE(v14) = v1->m128i_i8[0];
  IppUpdateInterface(
    v2,
    -1,
    v14,
    v15,
    v1->m128i_i8[10],
    v1->m128i_i8[11],
    v1->m128i_i8[1],
    v1->m128i_i8[3],
    v1->m128i_i8[4],
    v1[14].m128i_i8[12],
    v1->m128i_i8[2],
    v1->m128i_i8[5],
    255,
    -1);
  v18 = v1->m128i_i8[6];
  if ( v18 != -1 )
  {
    v19 = *(_BYTE *)(v2 + 393);
    if ( v18 )
    {
      *(_BYTE *)(v2 + 393) = v19 | 0x20;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v2 + 296));
      IppRecomputeMetric(v2);
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 304));
    }
    else
    {
      v20 = *(_QWORD *)v2;
      *(_BYTE *)(v2 + 393) = v19 & 0xDF;
      *(_DWORD *)(v2 + 400) = v1[1].m128i_i32[3];
      IppInvalidateDestinationCache(v20, v16, v17);
      IppNotifyInterfaceChange(v2, 0, 0, 0, 9);
    }
  }
  v21 = v1->m128i_i8[7];
  if ( v21 != -1 )
    *(_BYTE *)(v2 + 393) = *(_BYTE *)(v2 + 393) & 0x7F | (v21 != 0 ? 0x80 : 0);
  v22 = v1[1].m128i_i32[2];
  if ( v22 != -1 )
  {
    v23 = *(_BYTE *)(v2 + 394) ^ (*(_BYTE *)(v2 + 394) ^ (2 * v22)) & 2;
    *(_BYTE *)(v2 + 394) = v23 ^ (v23 ^ (v22 >> 1)) & 1;
  }
  v24 = v1[2].m128i_i32[0];
  if ( v24 )
  {
    *(_DWORD *)(v2 + 432) = v24;
    *(_DWORD *)(v2 + 436) = IppNeighborReachableTicks(v1[2].m128i_i32[0]);
  }
  v25 = v1[2].m128i_u32[2];
  v26 = -1;
  if ( v25 )
  {
    if ( v25 == -1 )
      *(_DWORD *)(v2 + 444) = -1;
    else
      *(_DWORD *)(v2 + 444) = IppMillisecondsToTicks(v25);
  }
  v27 = v1[2].m128i_u32[1];
  if ( v27 )
    *(_DWORD *)(v2 + 440) = IppMillisecondsToTicks(v27);
  v28 = v1[2].m128i_i32[3];
  if ( v28 != v26 )
    *(_DWORD *)(v2 + 484) = v28;
  v29 = v1[13].m128i_u32[2];
  if ( v29 )
    *(_DWORD *)(v2 + 492) = IppMillisecondsToTicks(v29);
  v30 = v1[3].m128i_u32[1];
  if ( v30 != v26 )
    *(_DWORD *)(v2 + 532) = IppMillisecondsToTicks(v30);
  IppUpdateZoneIndices(v2, &v1[3].m128i_u64[1]);
  v32 = v1[7].m128i_u32[2];
  if ( (_DWORD)v32 )
    IppSetInterfaceMtuAtDpc((KSPIN_LOCK *)v2, v32);
  if ( v1[7].m128i_i32[3] != -1 )
    *(_BYTE *)(v2 + 450) = v1[7].m128i_i8[12];
  if ( v1[8].m128i_i32[0] != -1 )
    *(_BYTE *)(v2 + 449) = v1[8].m128i_i8[0];
  if ( v1[8].m128i_i32[1] != -1 )
    *(_BYTE *)(v2 + 448) = v1[8].m128i_i8[4];
  LOBYTE(v32) = v1[9].m128i_i8[8];
  if ( (_BYTE)v32 != 0xFF )
  {
    v31 = *(unsigned __int8 *)(v2 + 395);
    if ( (*(_BYTE *)(v2 + 395) & 1) != (v1[9].m128i_i8[8] != 0) )
    {
      si128 = 0uLL;
      v33 = *(_QWORD *)v2;
      v79 = 0;
      LOBYTE(v31) = v31 & 0xFE;
      v80 = 152;
      *(_BYTE *)(v2 + 395) = v31 | ((_BYTE)v32 != 0);
      IppInvalidateDestinationCache(v33, v32, v31);
      IppNotifyInterfaceChange(v2, 0, 0, (unsigned int)&si128, ((*(_BYTE *)(v2 + 395) & 1) == 0) + 13);
    }
  }
  if ( v1[11].m128i_i32[2] != -1 )
    *(_BYTE *)(v2 + 395) ^= (*(_BYTE *)(v2 + 395) ^ (32 * v1[11].m128i_i8[8])) & 0x60;
  LOBYTE(v32) = v1[10].m128i_i8[5];
  if ( (_BYTE)v32 != 0xFF )
  {
    v31 = *(unsigned __int8 *)(v2 + 395);
    if ( ((v31 >> 4) & 1) != (v1[10].m128i_i8[5] != 0) )
    {
      si128 = 0uLL;
      v79 = 0;
      v80 = 165;
      *(_BYTE *)(v2 + 395) = v31 & 0xEF | ((_BYTE)v32 != 0 ? 0x10 : 0);
      IppNotifyInterfaceChange(v2, 0, 0, (unsigned int)&si128, 16 - ((_BYTE)v32 != 0));
    }
  }
  v34 = v1[13].m128i_i8[13];
  if ( v34 != -1 && *(_BYTE *)(v2 + 414) != v34 )
  {
    v35 = *(_QWORD *)v2;
    si128 = 0uLL;
    v79 = 0;
    v80 = 221;
    *(_BYTE *)(v2 + 414) = v34;
    IppInvalidateDestinationCache(v35, v32, v31);
    IppNotifyInterfaceChange(v2, 0, 0, (unsigned int)&si128, 21 - (*(_BYTE *)(v2 + 414) != 0));
  }
  v36 = v1[9].m128i_u32[3];
  if ( (_DWORD)v36 != -1 )
  {
    v37 = 2 * v36;
    if ( (unsigned int)(2 * v36) >> 1 != (_DWORD)v36 )
      v37 = -1;
    *(_DWORD *)(v2 + 772) = v37;
  }
  v38 = v1[10].m128i_i8[0];
  if ( v38 != -1 )
    *(_BYTE *)(v2 + 395) = *(_BYTE *)(v2 + 395) & 0xFD | (v38 != 0 ? 2 : 0);
  LOBYTE(v36) = v1[10].m128i_i8[1];
  if ( (_BYTE)v36 != 0xFF )
  {
    v39 = *(unsigned __int8 *)(v2 + 395);
    if ( ((v39 >> 3) & 1) != (v1[10].m128i_i8[1] != 0) )
    {
      si128 = 0uLL;
      v40 = *(_QWORD *)v2;
      LOBYTE(v36) = -(char)v36;
      v79 = 0;
      v80 = 161;
      LOBYTE(v39) = v39 & 0xF7;
      *(_BYTE *)(v2 + 395) = v39 | ((_BYTE)v36 != 0 ? 8 : 0);
      IppInvalidateDestinationCache(v40, v36, v39);
      if ( (*(_BYTE *)(v2 + 395) & 8) != 0 )
      {
        if ( !dword_140229424
          || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0
          || (byte_1402339C3 & 0x40) == 0 )
        {
          goto LABEL_85;
        }
        v42 = &TCPIP_LIMITED_LINK_CONNECTIVITY_SET_V1;
      }
      else
      {
        if ( !dword_140229424
          || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0
          || (byte_1402339C3 & 0x40) == 0 )
        {
          goto LABEL_85;
        }
        v42 = &TCPIP_LIMITED_LINK_CONNECTIVITY_RESET_V1;
      }
      McTemplateK0qsq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v42,
        v41,
        *(_DWORD *)(v2 + 8),
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
        **(_DWORD **)v2);
LABEL_85:
      IppNotifyInterfaceChange(v2, 0, 0, (unsigned int)&si128, 18 - ((*(_BYTE *)(v2 + 395) & 8) != 0));
    }
  }
  v43 = v1[11].m128i_i32[3];
  v44 = v1[10].m128i_i32[2];
  v45 = v1[1].m128i_i32[0];
  si128 = v1[12];
  IppUpdateNetworkCategoryState(v2, v45, v44, v43, (__int64)&si128, v4, (__int64)v75);
  v48 = v1[10].m128i_i8[2];
  if ( v48 == -1
    || (v46 = *(unsigned __int8 *)(v2 + 412),
        v47 = (*(unsigned __int8 *)(v2 + 412) >> 3) & 1,
        (_DWORD)v47 == (v1[10].m128i_i8[2] != 0))
    || (LOBYTE(v47) = v46 & 0xF7 | (v48 != 0 ? 8 : 0), v49 = *(_DWORD *)(v2 + 56) == 3, *(_BYTE *)(v2 + 412) = v47, !v49)
    || (((unsigned __int8)v47 ^ ((unsigned __int8)v47 >> 3)) & 1) == 0 )
  {
    v51 = v75[0];
  }
  else
  {
    v50 = v75[0];
    *(_BYTE *)(v2 + 412) = v47 ^ (((unsigned __int8)v47 >> 3) ^ v47) & 1;
    v51 = v50 | 2;
  }
  LOBYTE(v46) = v1[10].m128i_i8[3];
  if ( (_BYTE)v46 != 0xFF )
  {
    v47 = (*(unsigned __int8 *)(v2 + 412) >> 1) & 1;
    if ( (_DWORD)v47 != (v1[10].m128i_i8[3] != 0) )
    {
      LOBYTE(v46) = -(char)v46;
      v52 = *(_BYTE *)(v2 + 412) & 0xFD;
      *(_BYTE *)(v2 + 412) = v52 | ((_BYTE)v46 != 0 ? 2 : 0);
      if ( (v52 & 4) != 0 )
        v51 |= 4u;
    }
  }
  if ( v51 )
    v8 = IppScheduleWolWorkItem(v2, 0LL, v51);
  v53 = v1[13].m128i_i32[0];
  if ( v53 != -1 )
  {
    if ( (byte_1402339CB & 8) != 0 )
    {
      LODWORD(v74) = v1[13].m128i_i32[0];
      LODWORD(v73) = *(_DWORD *)(v2 + 404);
      McTemplateK0qqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v2 + 8),
        **(_DWORD **)v2,
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        v73,
        v74);
    }
    v54 = v1[13].m128i_i32[0];
    v47 = *(unsigned int *)(v2 + 404);
    if ( v54 != (_DWORD)v47 && (v54 == 4 && (_DWORD)v47 == 3 || v54 == 3 && (_DWORD)v47 == 4) )
    {
      si128 = 0uLL;
      v79 = 0;
      v80 = 208;
      IppNotifyInterfaceChange(v2, 0, 0, (unsigned int)&si128, 28);
    }
    *(_DWORD *)(v2 + 404) = v1[13].m128i_i32[0];
  }
  v55 = v1[13].m128i_i8[4];
  if ( v55 != -1 )
  {
    LOBYTE(v47) = *(_BYTE *)(v2 + 395) & 0x7F | (v55 != 0 ? 0x80 : 0);
    *(_BYTE *)(v2 + 395) = v47;
  }
  v56 = v1[13].m128i_i8[12];
  if ( v56 != -1 )
  {
    *(_BYTE *)(v2 + 396) = *(_BYTE *)(v2 + 396) & 0xFE | (v56 != 0);
    IppHandlePrefixSharingChanged(v2);
  }
  if ( v1[14].m128i_i32[0] != -1 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) && (byte_1402339C9 & 1) != 0 )
    {
      LODWORD(v74) = v1[14].m128i_i32[0];
      LODWORD(v73) = *(_DWORD *)(v2 + 1012);
      McTemplateK0qqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&IP_FORWARDING_TAG_CHANGED,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        **(_DWORD **)v2,
        *(_DWORD *)(v2 + 8),
        v73,
        v74);
    }
    v57 = *(_QWORD *)v2;
    *(_DWORD *)(v2 + 1012) = v1[14].m128i_i32[0];
    IppInvalidateDestinationCache(v57, v46, v53);
  }
  v58 = v1[14].m128i_i8[4];
  if ( v58 != -1 )
  {
    LOBYTE(v47) = *(_BYTE *)(v2 + 396) & 0xEF | (v58 != 0 ? 0x10 : 0);
    *(_BYTE *)(v2 + 396) = v47;
  }
  v59 = v1[14].m128i_i8[5];
  if ( v59 != -1 )
  {
    LOBYTE(v47) = *(_BYTE *)(v2 + 396) & 0xDF | (v59 != 0 ? 0x20 : 0);
    *(_BYTE *)(v2 + 396) = v47;
  }
  v60 = v1[14].m128i_i8[6];
  if ( v60 != -1 )
  {
    LOBYTE(v47) = *(_BYTE *)(v2 + 396) & 0xBF | (v60 != 0 ? 0x40 : 0);
    *(_BYTE *)(v2 + 396) = v47;
  }
  v61 = v1[14].m128i_i8[7];
  if ( v61 != -1 )
  {
    LOBYTE(v47) = *(_BYTE *)(v2 + 396) & 0x7F | (v61 != 0 ? 0x80 : 0);
    *(_BYTE *)(v2 + 396) = v47;
  }
  v62 = v1[14].m128i_i8[8];
  if ( v62 != -1 )
  {
    LOBYTE(v47) = *(_BYTE *)(v2 + 397) & 0xFE | (v62 != 0);
    *(_BYTE *)(v2 + 397) = v47;
  }
  v63 = v1[14].m128i_i8[9];
  if ( v63 == -1 )
    goto LABEL_138;
  v47 = (*(unsigned __int8 *)(v2 + 397) >> 1) & 1;
  if ( (_DWORD)v47 == (v1[14].m128i_i8[9] != 0) )
    goto LABEL_138;
  LOBYTE(v47) = *(_BYTE *)(v2 + 397) & 0xFD | (v63 != 0 ? 2 : 0);
  *(_BYTE *)(v2 + 397) = v47;
  if ( v63 )
  {
    updated = IppAddFlPromiscuousReference(v2, 0LL, 0LL);
  }
  else
  {
    v49 = (*(_DWORD *)(v2 + 420))-- == 1;
    v8 = 0;
    if ( !v49 )
      goto LABEL_136;
    updated = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
  }
  v8 = updated;
LABEL_136:
  if ( v8 == 259 )
    v8 = 0;
LABEL_138:
  v65 = v1[14].m128i_i8[10];
  if ( v65 != -1 )
  {
    v47 = (*(unsigned __int8 *)(v2 + 397) >> 2) & 1;
    if ( (_DWORD)v47 != (v1[14].m128i_i8[10] != 0) )
    {
      *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xFB | (v65 != 0 ? 4 : 0);
      v66 = v65
          ? IppAddFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL)
          : IppRemoveFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL);
      v8 = v66;
      if ( v66 == 259 )
        v8 = 0;
    }
  }
  v67 = v1[14].m128i_i8[11];
  if ( v67 != -1 )
  {
    v47 = (*(unsigned __int8 *)(v2 + 397) >> 3) & 1;
    if ( (_DWORD)v47 != (v1[14].m128i_i8[11] != 0) )
    {
      *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xF7 | (v67 != 0 ? 8 : 0);
      v8 = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
      if ( v8 == 259 )
        v8 = 0;
    }
  }
  if ( v3 )
  {
    *(_OWORD *)(v2 + 944) = v81;
    *(_OWORD *)(v2 + 960) = v82;
    *(_OWORD *)(v2 + 976) = v83;
  }
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v47);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( *(_DWORD *)(a1 + 40) >= 0xF8u )
    {
      v69 = v1[15].m128i_i8[0];
      if ( v69 != -1 )
      {
        v70 = v69 != 0;
        si128 = 0uLL;
        v71 = *(_BYTE *)(v2 + 397);
        v79 = 0;
        v80 = 240;
        *(_BYTE *)(v2 + 397) = v71 & 0xBF | (v70 ? 0x40 : 0);
        IppNotifyInterfaceChange(v2, 0, 0, (unsigned int)&si128, 27);
      }
    }
  }
LABEL_158:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && v1[7].m128i_i32[2] )
    KeReleaseInStackQueuedSpinLock(&v77);
  IppDereferenceInterface((PVOID)v2);
  result = v8;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
