/*
 * XREFs of IppCommitSetAllInterfaceParameters
 * Callers:
 *     IpSetAllInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppAddFlPromiscuousReference
 *     IppDereferenceInterface
 *     IppHandlePrefixSharingChanged
 *     IppInterfaceBwQueryParameters
 *     IppInvalidateDestinationCache
 *     IppIsRouterDiscoveryEnabled
 *     IppMillisecondsToTicks
 *     IppNeighborReachableTicks
 *     IppNotifyInterfaceChange
 *     IppRecomputeMetric
 *     IppRemoveFlAllMulticastReferenceUnderLock
 *     IppResetAutoConfiguredSettings
 *     IppScheduleWolWorkItem
 *     IppSetInterfaceMtuAtDpc
 *     IppStartRouterDiscovery
 *     IppStopRouterDiscovery
 *     IppUpdateFlPacketFilter
 *     IppUpdateInterface
 *     IppUpdateNetworkCategoryState
 *     IppUpdateZoneIndices
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qsq_EtwWriteTransfer
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireScalableWriteLock
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  bool v3; // r12
  char v4; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // esi
  char v9; // al
  char v10; // al
  int v11; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // cl
  char v19; // al
  __int64 v20; // rcx
  char v21; // al
  __int64 v22; // rdx
  char v23; // cl
  char v24; // cl
  int v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // r9
  unsigned int v28; // ecx
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  char v35; // al
  __int64 v36; // rcx
  __int64 v37; // rdx
  int v38; // ecx
  char v39; // al
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  const EVENT_DESCRIPTOR *v43; // rdx
  int v44; // r9d
  int v45; // r8d
  int v46; // edx
  __int64 v47; // rdx
  char v48; // r8
  unsigned __int8 v49; // cl
  bool v50; // zf
  char v51; // r8
  char v52; // r8
  char v53; // r9
  __int64 v54; // r8
  int v55; // eax
  int v56; // ecx
  char v57; // al
  char v58; // al
  __int64 v59; // rcx
  char v60; // al
  char v61; // al
  char v62; // al
  char v63; // al
  char v64; // al
  char v65; // dl
  unsigned int updated; // eax
  char v67; // dl
  unsigned int v68; // eax
  char v69; // dl
  int IsEnabledDeviceUsageNoInline; // eax
  char v71; // al
  bool v72; // cf
  char v73; // al
  __int64 result; // rax
  char v75[8]; // [rsp+70h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE v77; // [rsp+90h] [rbp-70h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h] BYREF
  int v79; // [rsp+C0h] [rbp-40h]
  int v80; // [rsp+C4h] [rbp-3Ch]
  __int128 v81; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v82; // [rsp+E0h] [rbp-20h]
  __int128 v83; // [rsp+F0h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 32);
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
    v6 = *(_QWORD *)(v1 + 192);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v7 = v6 - si128.m128i_i64[0];
    if ( !v7 )
    {
      v7 = *(_QWORD *)(v1 + 200) - si128.m128i_i64[1];
    }
    if ( v7 )
    {
      v4 = 1;
      v3 = (int)IppInterfaceBwQueryParameters(
                  (__int128 *)(v1 + 192),
                  *(_QWORD *)(v2 + 16),
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL),
                  (__int64)&v81) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
    {
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 832LL, &v77);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 376), &LockHandle);
  while ( *(_DWORD *)(v2 + 384) )
  {
    ;
  }
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    if ( (*(_BYTE *)(v2 + 393) & 8) != 0 )
    {
      IppStartRouterDiscovery(v2);
    }
    v8 = 0;
    goto LABEL_158;
  }
  v9 = *(_BYTE *)(v1 + 8);
  if ( v9 != -1 )
  {
    *(_BYTE *)(v2 + 393) = *(_BYTE *)(v2 + 393) & 0xBF | (v9 != 0 ? 0x40 : 0);
  }
  v10 = *(_BYTE *)(v1 + 9);
  if ( v10 != -1 )
  {
    *(_BYTE *)(v2 + 393) = *(_BYTE *)(v2 + 393) & 0xEF | (v10 != 0 ? 0x10 : 0);
  }
  v11 = *(_DWORD *)(v1 + 20);
  if ( v11 != -1 )
  {
    *(_DWORD *)(v2 + 408) = v11;
  }
  IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
  v8 = 0;
  if ( (_BYTE)v14 != IsRouterDiscoveryEnabled )
  {
    if ( (_BYTE)v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 160LL))(v2);
      *(_BYTE *)(v2 + 393) &= ~8u;
      IppStopRouterDiscovery(v2);
      IppResetAutoConfiguredSettings(v2, 0, 21);
    }
    else
    {
      *(_BYTE *)(v2 + 393) = v15 | 8;
      IppStartRouterDiscovery(v13);
    }
  }
  LOBYTE(v14) = *(_BYTE *)v1;
  IppUpdateInterface(
    v2,
    0xFFFFFFFFLL,
    v14,
    *(_BYTE *)(v1 + 12),
    *(_BYTE *)(v1 + 10),
    *(_BYTE *)(v1 + 11),
    *(_BYTE *)(v1 + 1),
    *(_BYTE *)(v1 + 3),
    *(_BYTE *)(v1 + 4),
    *(_BYTE *)(v1 + 236),
    *(_BYTE *)(v1 + 2),
    *(_BYTE *)(v1 + 5),
    255,
    -1);
  v18 = *(_BYTE *)(v1 + 6);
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
      *(_DWORD *)(v2 + 400) = *(_DWORD *)(v1 + 28);
      IppInvalidateDestinationCache(v20, v16, v17);
      IppNotifyInterfaceChange(v2, 0, 0, 0LL, 9u);
    }
  }
  v21 = *(_BYTE *)(v1 + 7);
  if ( v21 != -1 )
  {
    *(_BYTE *)(v2 + 393) = *(_BYTE *)(v2 + 393) & 0x7F | (v21 != 0 ? 0x80 : 0);
  }
  v22 = *(unsigned int *)(v1 + 24);
  if ( (_DWORD)v22 != -1 )
  {
    v23 = 2 * v22;
    v22 = (unsigned int)((int)v22 >> 1);
    v24 = *(_BYTE *)(v2 + 394) ^ (*(_BYTE *)(v2 + 394) ^ v23) & 2;
    LOBYTE(v22) = v24 ^ (v24 ^ v22) & 1;
    *(_BYTE *)(v2 + 394) = v22;
  }
  v25 = *(_DWORD *)(v1 + 32);
  if ( v25 )
  {
    *(_DWORD *)(v2 + 432) = v25;
    *(_DWORD *)(v2 + 436) = IppNeighborReachableTicks(*(_DWORD *)(v1 + 32));
  }
  v26 = *(_DWORD *)(v1 + 40);
  v27 = 0xFFFFFFFFLL;
  if ( v26 )
  {
    if ( v26 == -1 )
    {
      *(_DWORD *)(v2 + 444) = -1;
    }
    else
    {
      *(_DWORD *)(v2 + 444) = IppMillisecondsToTicks(v26, v22, v17, 0xFFFFFFFFLL);
    }
  }
  v28 = *(_DWORD *)(v1 + 36);
  if ( v28 )
  {
    *(_DWORD *)(v2 + 440) = IppMillisecondsToTicks(v28, v22, v17, v27);
  }
  v29 = *(_DWORD *)(v1 + 44);
  if ( v29 != (_DWORD)v27 )
  {
    *(_DWORD *)(v2 + 484) = v29;
  }
  v30 = *(_DWORD *)(v1 + 216);
  if ( v30 )
  {
    *(_DWORD *)(v2 + 492) = IppMillisecondsToTicks(v30);
  }
  v31 = *(_DWORD *)(v1 + 52);
  if ( v31 != (_DWORD)v27 )
  {
    *(_DWORD *)(v2 + 532) = IppMillisecondsToTicks(v31);
  }
  IppUpdateZoneIndices(v2, v1 + 56);
  v33 = *(unsigned int *)(v1 + 120);
  if ( (_DWORD)v33 )
  {
    IppSetInterfaceMtuAtDpc((KSPIN_LOCK *)v2, v33);
  }
  if ( *(_DWORD *)(v1 + 124) != -1 )
  {
    *(_BYTE *)(v2 + 450) = *(_BYTE *)(v1 + 124);
  }
  if ( *(_DWORD *)(v1 + 128) != -1 )
  {
    *(_BYTE *)(v2 + 449) = *(_BYTE *)(v1 + 128);
  }
  if ( *(_DWORD *)(v1 + 132) != -1 )
  {
    *(_BYTE *)(v2 + 448) = *(_BYTE *)(v1 + 132);
  }
  LOBYTE(v33) = *(_BYTE *)(v1 + 152);
  if ( (_BYTE)v33 != 0xFF )
  {
    v32 = *(unsigned __int8 *)(v2 + 395);
    if ( (*(_BYTE *)(v2 + 395) & 1) != (*(_BYTE *)(v1 + 152) != 0) )
    {
      si128 = 0uLL;
      v34 = *(_QWORD *)v2;
      v79 = 0;
      LOBYTE(v32) = v32 & 0xFE;
      v80 = 152;
      *(_BYTE *)(v2 + 395) = v32 | ((_BYTE)v33 != 0);
      IppInvalidateDestinationCache(v34, v33, v32);
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&si128, ((*(_BYTE *)(v2 + 395) & 1) == 0) + 13);
    }
  }
  if ( *(_DWORD *)(v1 + 184) != -1 )
  {
    *(_BYTE *)(v2 + 395) ^= (*(_BYTE *)(v2 + 395) ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
  }
  LOBYTE(v33) = *(_BYTE *)(v1 + 165);
  if ( (_BYTE)v33 != 0xFF )
  {
    v32 = *(unsigned __int8 *)(v2 + 395);
    if ( ((*(unsigned __int8 *)(v2 + 395) >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
    {
      si128 = 0uLL;
      v79 = 0;
      v80 = 165;
      *(_BYTE *)(v2 + 395) = v32 & 0xEF | ((_BYTE)v33 != 0 ? 0x10 : 0);
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&si128, 16 - ((_BYTE)v33 != 0));
    }
  }
  v35 = *(_BYTE *)(v1 + 221);
  if ( v35 != -1 && *(_BYTE *)(v2 + 414) != v35 )
  {
    v36 = *(_QWORD *)v2;
    si128 = 0uLL;
    v79 = 0;
    v80 = 221;
    *(_BYTE *)(v2 + 414) = v35;
    IppInvalidateDestinationCache(v36, v33, v32);
    IppNotifyInterfaceChange(v2, 0, 0, (__int64)&si128, 21 - (*(_BYTE *)(v2 + 414) != 0));
  }
  v37 = *(unsigned int *)(v1 + 156);
  if ( (_DWORD)v37 != -1 )
  {
    v38 = 2 * v37;
    if ( (unsigned int)(2 * v37) >> 1 != (_DWORD)v37 )
    {
      v38 = -1;
    }
    *(_DWORD *)(v2 + 772) = v38;
  }
  v39 = *(_BYTE *)(v1 + 160);
  if ( v39 != -1 )
  {
    *(_BYTE *)(v2 + 395) = *(_BYTE *)(v2 + 395) & 0xFD | (v39 != 0 ? 2 : 0);
  }
  LOBYTE(v37) = *(_BYTE *)(v1 + 161);
  if ( (_BYTE)v37 != 0xFF )
  {
    v40 = *(unsigned __int8 *)(v2 + 395);
    if ( ((*(unsigned __int8 *)(v2 + 395) >> 3) & 1) != (*(_BYTE *)(v1 + 161) != 0) )
    {
      si128 = 0uLL;
      v41 = *(_QWORD *)v2;
      LOBYTE(v37) = -(char)v37;
      v79 = 0;
      v80 = 161;
      LOBYTE(v40) = v40 & 0xF7;
      *(_BYTE *)(v2 + 395) = v40 | ((_BYTE)v37 != 0 ? 8 : 0);
      IppInvalidateDestinationCache(v41, v37, v40);
      if ( (*(_BYTE *)(v2 + 395) & 8) != 0 )
      {
        if ( !dword_140229424
          || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0
          || (unk_1402338A3 & 0x40) == 0 )
        {
          goto LABEL_85;
        }
        v43 = (const EVENT_DESCRIPTOR *)&TCPIP_LIMITED_LINK_CONNECTIVITY_SET_V1;
      }
      else
      {
        if ( !dword_140229424
          || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0
          || (unk_1402338A3 & 0x40) == 0 )
        {
          goto LABEL_85;
        }
        v43 = (const EVENT_DESCRIPTOR *)&TCPIP_LIMITED_LINK_CONNECTIVITY_RESET_V1;
      }
      McTemplateK0qsq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v43,
        v42,
        *(_DWORD *)(v2 + 8),
        *(const char **)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
        **(_DWORD **)v2);
LABEL_85:
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&si128, 18 - ((*(_BYTE *)(v2 + 395) & 8) != 0));
    }
  }
  v44 = *(_DWORD *)(v1 + 188);
  v45 = *(_DWORD *)(v1 + 168);
  v46 = *(_DWORD *)(v1 + 16);
  si128 = *(__m128i *)(v1 + 192);
  IppUpdateNetworkCategoryState(v2, v46, v45, v44, &si128, v4, v75);
  v48 = *(_BYTE *)(v1 + 162);
  if ( v48 == -1
    || (v47 = *(unsigned __int8 *)(v2 + 412), ((*(unsigned __int8 *)(v2 + 412) >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0))
    || (v49 = v47 & 0xF7 | (v48 != 0 ? 8 : 0), v50 = *(_DWORD *)(v2 + 56) == 3, *(_BYTE *)(v2 + 412) = v49, !v50)
    || ((v49 ^ (v49 >> 3)) & 1) == 0 )
  {
    v52 = v75[0];
  }
  else
  {
    v51 = v75[0];
    *(_BYTE *)(v2 + 412) = v49 ^ ((v49 >> 3) ^ v49) & 1;
    v52 = v51 | 2;
  }
  LOBYTE(v47) = *(_BYTE *)(v1 + 163);
  if ( (_BYTE)v47 != 0xFF && ((*(unsigned __int8 *)(v2 + 412) >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
  {
    LOBYTE(v47) = -(char)v47;
    v53 = *(_BYTE *)(v2 + 412) & 0xFD;
    *(_BYTE *)(v2 + 412) = v53 | ((_BYTE)v47 != 0 ? 2 : 0);
    if ( (v53 & 4) != 0 )
    {
      v52 |= 4u;
    }
  }
  if ( v52 )
  {
    v8 = IppScheduleWolWorkItem(v2, 0LL, v52);
  }
  v54 = *(unsigned int *)(v1 + 208);
  if ( (_DWORD)v54 != -1 )
  {
    if ( (unk_1402338AB & 8) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v2 + 8),
        **(_DWORD **)v2,
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        *(_DWORD *)(v2 + 404),
        v54);
    }
    v55 = *(_DWORD *)(v1 + 208);
    v56 = *(_DWORD *)(v2 + 404);
    if ( v55 != v56 && (v55 == 4 && v56 == 3 || v55 == 3 && v56 == 4) )
    {
      si128 = 0uLL;
      v79 = 0;
      v80 = 208;
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&si128, 0x1Cu);
    }
    *(_DWORD *)(v2 + 404) = *(_DWORD *)(v1 + 208);
  }
  v57 = *(_BYTE *)(v1 + 212);
  if ( v57 != -1 )
  {
    *(_BYTE *)(v2 + 395) = *(_BYTE *)(v2 + 395) & 0x7F | (v57 != 0 ? 0x80 : 0);
  }
  v58 = *(_BYTE *)(v1 + 220);
  if ( v58 != -1 )
  {
    *(_BYTE *)(v2 + 396) = *(_BYTE *)(v2 + 396) & 0xFE | (v58 != 0);
    IppHandlePrefixSharingChanged(v2);
  }
  if ( *(_DWORD *)(v1 + 224) != -1 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) && (unk_1402338A9 & 1) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_FORWARDING_TAG_CHANGED,
        &MICROSOFT_TCPIP_PROVIDER,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        **(_DWORD **)v2,
        *(_DWORD *)(v2 + 8),
        *(_DWORD *)(v2 + 1012),
        *(_DWORD *)(v1 + 224));
    }
    v59 = *(_QWORD *)v2;
    *(_DWORD *)(v2 + 1012) = *(_DWORD *)(v1 + 224);
    IppInvalidateDestinationCache(v59, v47, v54);
  }
  v60 = *(_BYTE *)(v1 + 228);
  if ( v60 != -1 )
  {
    *(_BYTE *)(v2 + 396) = *(_BYTE *)(v2 + 396) & 0xEF | (v60 != 0 ? 0x10 : 0);
  }
  v61 = *(_BYTE *)(v1 + 229);
  if ( v61 != -1 )
  {
    *(_BYTE *)(v2 + 396) = *(_BYTE *)(v2 + 396) & 0xDF | (v61 != 0 ? 0x20 : 0);
  }
  v62 = *(_BYTE *)(v1 + 230);
  if ( v62 != -1 )
  {
    *(_BYTE *)(v2 + 396) = *(_BYTE *)(v2 + 396) & 0xBF | (v62 != 0 ? 0x40 : 0);
  }
  v63 = *(_BYTE *)(v1 + 231);
  if ( v63 != -1 )
  {
    *(_BYTE *)(v2 + 396) = *(_BYTE *)(v2 + 396) & 0x7F | (v63 != 0 ? 0x80 : 0);
  }
  v64 = *(_BYTE *)(v1 + 232);
  if ( v64 != -1 )
  {
    *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xFE | (v64 != 0);
  }
  v65 = *(_BYTE *)(v1 + 233);
  if ( v65 == -1 || ((*(unsigned __int8 *)(v2 + 397) >> 1) & 1) == (*(_BYTE *)(v1 + 233) != 0) )
  {
    goto LABEL_138;
  }
  *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xFD | (v65 != 0 ? 2 : 0);
  if ( v65 )
  {
    updated = IppAddFlPromiscuousReference(v2, 0LL, 0LL);
  }
  else
  {
    v50 = (*(_DWORD *)(v2 + 420))-- == 1;
    v8 = 0;
    if ( !v50 )
    {
      goto LABEL_136;
    }
    updated = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
  }
  v8 = updated;
LABEL_136:
  if ( v8 == 259 )
  {
    v8 = 0;
  }
LABEL_138:
  v67 = *(_BYTE *)(v1 + 234);
  if ( v67 != -1 && ((*(unsigned __int8 *)(v2 + 397) >> 2) & 1) != (*(_BYTE *)(v1 + 234) != 0) )
  {
    *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xFB | (v67 != 0 ? 4 : 0);
    v68 = v67
        ? IppAddFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL)
        : IppRemoveFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL);
    v8 = v68;
    if ( v68 == 259 )
    {
      v8 = 0;
    }
  }
  v69 = *(_BYTE *)(v1 + 235);
  if ( v69 != -1 && ((*(unsigned __int8 *)(v2 + 397) >> 3) & 1) != (*(_BYTE *)(v1 + 235) != 0) )
  {
    *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xF7 | (v69 != 0 ? 8 : 0);
    v8 = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
    if ( v8 == 259 )
    {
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
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( *(_DWORD *)(a1 + 40) >= 0xF8u )
    {
      v71 = *(_BYTE *)(v1 + 240);
      if ( v71 != -1 )
      {
        v72 = v71 != 0;
        si128 = 0uLL;
        v73 = *(_BYTE *)(v2 + 397);
        v79 = 0;
        v80 = 240;
        *(_BYTE *)(v2 + 397) = v73 & 0xBF | (v72 ? 0x40 : 0);
        IppNotifyInterfaceChange(v2, 0, 0, (__int64)&si128, 0x1Bu);
      }
    }
  }
LABEL_158:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
  {
    KeReleaseInStackQueuedSpinLock(&v77);
  }
  IppDereferenceInterface((PVOID)v2);
  result = v8;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
