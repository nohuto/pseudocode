/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x140102964
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x14010A370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x14003BC40 (Ipv6pNotifyRouterInformationChange.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     IppMillisecondsToTicks @ 0x140047E10 (IppMillisecondsToTicks.c)
 *     Ipv6pUpdateSitePrefix @ 0x14004B4D4 (Ipv6pUpdateSitePrefix.c)
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1400959A8 (IppUpdateAutoConfiguredRoute.c)
 *     IppScheduleActiveReferenceProcessing @ 0x14009737C (IppScheduleActiveReferenceProcessing.c)
 *     CopyPrefix @ 0x140098A20 (CopyPrefix.c)
 *     IppNeighborReachableTicks @ 0x14009AEE0 (IppNeighborReachableTicks.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009CC94 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6pUpdateDNSSL @ 0x14009D860 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DBFC (Ipv6pUpdateRDNSS.c)
 *     LogIcmpReceiveDrop @ 0x1400D58FC (LogIcmpReceiveDrop.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppTraceNeighborDiscovery @ 0x1400DC118 (IppTraceNeighborDiscovery.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x140103CE0 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1401040D0 (IppUpdateInterfaceMtuUnderLock.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x140114148 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pPrefixCanBeShared @ 0x14011B5BC (Ipv6pPrefixCanBeShared.c)
 *     Ipv6pTracePrefixOptionInRouterAdvertisement @ 0x1401408D4 (Ipv6pTracePrefixOptionInRouterAdvertisement.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x140141CBC (Ipv6pFindPotentialRouterUnderLock.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x140194978 (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x140194F30 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pUpdatePref64 @ 0x140197140 (Ipv6pUpdatePref64.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int128 *v3; // r8
  _QWORD *v4; // r15
  struct _NET_BUFFER *v5; // r12
  int v6; // edi
  __int64 v7; // rax
  int v8; // r14d
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  ULONG v13; // r13d
  unsigned __int64 v14; // rbx
  unsigned __int8 v15; // cl
  __int128 *v16; // r13
  __int64 v17; // rax
  __int64 PotentialRouterUnderLock; // rax
  bool v19; // zf
  _DWORD *v20; // rdi
  __int64 v21; // r14
  _LIST_ENTRY **NeighborUnderLock; // rax
  volatile signed __int64 *v23; // r13
  __int64 v24; // rcx
  int v25; // edx
  int v26; // r8d
  int v27; // r9d
  char v28; // al
  int v29; // r14d
  int v30; // ecx
  unsigned __int8 *v31; // rcx
  unsigned __int8 v32; // al
  unsigned int v33; // ecx
  __int128 *v34; // rdi
  unsigned int v35; // r14d
  int v36; // ebx
  ULONG v37; // ebx
  __int64 v38; // rdx
  int v39; // r15d
  PVOID v41; // rax
  __int16 v42; // di
  unsigned __int8 v43; // bl
  __int16 v44; // dx
  int v45; // r9d
  unsigned __int8 *v46; // rax
  unsigned __int8 v47; // bl
  unsigned __int32 v48; // ecx
  unsigned int v49; // edi
  unsigned __int8 *v50; // rdi
  unsigned int v51; // r8d
  unsigned __int32 v52; // edx
  unsigned __int8 v53; // r9
  unsigned int v54; // ebx
  unsigned __int32 v55; // ecx
  unsigned int v56; // r13d
  char *v57; // rcx
  __int64 v58; // r10
  int v59; // r9d
  unsigned int i; // eax
  char v61; // dl
  unsigned __int8 v62; // r8
  unsigned __int8 v63; // cl
  unsigned __int8 v64; // r9
  unsigned __int8 v65; // r8
  __int64 v66; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v68; // ecx
  int v69; // r8d
  __int64 v70; // rax
  int v71; // r14d
  unsigned int v72; // ecx
  unsigned int v73; // edx
  unsigned int v74; // [rsp+30h] [rbp-D8h]
  int v75; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v76; // [rsp+4Ch] [rbp-BCh]
  _BYTE v77[3]; // [rsp+4Dh] [rbp-BBh] BYREF
  ULONG v78; // [rsp+50h] [rbp-B8h]
  _WORD v79[2]; // [rsp+54h] [rbp-B4h] BYREF
  __int128 *v80; // [rsp+58h] [rbp-B0h]
  __int64 v81; // [rsp+60h] [rbp-A8h]
  unsigned __int32 v82; // [rsp+68h] [rbp-A0h]
  unsigned __int32 v83; // [rsp+6Ch] [rbp-9Ch]
  unsigned __int64 v84; // [rsp+70h] [rbp-98h]
  __int64 v85; // [rsp+78h] [rbp-90h]
  const UCHAR *v86; // [rsp+80h] [rbp-88h]
  _QWORD *updated; // [rsp+88h] [rbp-80h]
  unsigned __int8 *DataBuffer; // [rsp+90h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v90; // [rsp+B0h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v92; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v93; // [rsp+E0h] [rbp-28h]
  __int128 v94; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v95; // [rsp+F8h] [rbp-10h]
  __int128 Storage; // [rsp+108h] [rbp+0h] BYREF
  __m128i si128; // [rsp+118h] [rbp+10h] BYREF
  __int64 v98; // [rsp+128h] [rbp+20h]
  char v99[32]; // [rsp+130h] [rbp+28h] BYREF

  v2 = a2[1];
  v3 = (__int128 *)a2[3];
  v4 = a2;
  v81 = a1;
  v90 = a2;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  v6 = 44;
  v7 = a2[27];
  v8 = -536850433;
  v80 = v3;
  v86 = 0LL;
  v83 = 0;
  v9 = *(_QWORD *)(v7 + 8);
  Storage = 0LL;
  v77[0] = 0;
  LOWORD(v75) = 0;
  v10 = *(_QWORD *)(v9 + 48);
  updated = 0LL;
  v76 = *(_BYTE *)(v10 + 2);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v91, 0, sizeof(v91));
  v79[0] = 0;
  v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = v4[28];
  v84 = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
  si128.m128i_i64[0] = v12;
  if ( (v4[23] & 8) != 0 || (*((_BYTE *)v4 + 187) & 1) != 0 )
  {
    v6 = 42;
    v8 = -536853949;
    goto LABEL_194;
  }
  if ( *(_BYTE *)(v4[35] + 7LL) != 0xFF )
  {
    v6 = 17;
    v8 = -536854054;
    goto LABEL_194;
  }
  if ( *(_BYTE *)(v81 + 1) )
  {
    v6 = 18;
    v8 = -536854053;
    goto LABEL_194;
  }
  if ( (unsigned int)Ipv6AddressScope((__m128i *)v3) != 2 )
  {
    v6 = 19;
    v8 = -536854052;
    goto LABEL_194;
  }
  v13 = 16;
  if ( v5->DataLength < 0x10 )
  {
    v6 = 20;
    v8 = -536854051;
    goto LABEL_194;
  }
  v78 = 16;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v5, 0x10u, &Storage, 1u, 0);
  NetioAdvanceNetBuffer(v5, 0x10u);
  v14 = DataBuffer[5];
  LODWORD(v85) = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 3), 8);
  v82 = _byteswap_ulong(*((_DWORD *)DataBuffer + 2));
  if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v5, v77, &v75) )
    goto LABEL_47;
  while ( v77[0] != 1 )
  {
    switch ( v77[0] )
    {
      case 3:
        v94 = 0LL;
        v95 = 0LL;
        if ( (_WORD)v75 != 32 )
        {
          v6 = 23;
          v8 = -536854047;
          goto LABEL_47;
        }
        if ( *((_BYTE *)NdisGetDataBuffer(v5, 0x20u, &v94, 1u, 0) + 2) > 0x80u )
        {
          v6 = 23;
          v8 = -536854046;
          goto LABEL_47;
        }
        break;
      case 5:
        v92.m128i_i64[0] = 0LL;
        if ( (_WORD)v75 != 8 )
        {
          v6 = 22;
          v8 = -536854048;
          goto LABEL_47;
        }
        v83 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v5, 8u, &v92, 1u, 0) + 1));
        break;
      case 0x18:
        v92 = 0LL;
        v93 = 0LL;
        if ( (unsigned __int16)v75 > 0x18u )
        {
          v6 = 24;
          v8 = -536854045;
          goto LABEL_47;
        }
        v15 = *((_BYTE *)NdisGetDataBuffer(v5, (unsigned __int16)v75, &v92, 1u, 0) + 2);
        if ( v15 > 0x80u || v15 > 0x40u && (unsigned __int16)v75 < 0x18u || v15 && (unsigned __int16)v75 < 0x10u )
        {
          v6 = 24;
          v8 = -536854044;
          goto LABEL_47;
        }
        break;
      case 0x19:
        if ( (*(_BYTE *)(v9 + 396) & 0x40) != 0 && ((unsigned __int16)v75 < 0x18u || (((_BYTE)v75 - 8) & 0xF) != 0) )
        {
          v6 = 25;
          v8 = -536854043;
          goto LABEL_47;
        }
        break;
      default:
        if ( v77[0] == 31 && (*(_BYTE *)(v9 + 396) & 0x40) != 0 && (unsigned __int16)v75 < 0x10u )
        {
          v6 = 26;
          v8 = -536854042;
          goto LABEL_47;
        }
        break;
    }
LABEL_41:
    NetioAdvanceNetBuffer(v5, (unsigned __int16)v75);
    v13 += (unsigned __int16)v75;
    v78 = v13;
    if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v5, v77, &v75) )
      goto LABEL_47;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 0x210) != 0x10 || !v76 )
    goto LABEL_41;
  if ( (unsigned __int16)v75 == v76 + 2LL )
  {
    NetioAdvanceNetBuffer(v5, 2u);
    v13 += 2;
    LOWORD(v75) = v75 - 2;
    v86 = (const UCHAR *)NdisGetDataBuffer(v5, (unsigned __int16)v75, v99, 1u, 0);
    goto LABEL_41;
  }
  v6 = 21;
  v8 = -536854049;
LABEL_47:
  NetioRetreatNetBuffer(v5, v78, 0);
  if ( v5->DataLength == v78 )
  {
    if ( v6 != 44 )
      goto LABEL_194;
    v16 = v80;
    if ( (byte_1402339C8 & 0x10) != 0 )
      IppTraceNeighborDiscovery(v9, v80, **(__int128 ***)(v4[27] + 16LL), 18);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 376), &LockHandle);
    while ( *(_DWORD *)(v9 + 384) )
      ;
    if ( (*(_BYTE *)(v9 + 392) & 2) != 0 || (*(_BYTE *)(v9 + 393) & 8) == 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_DWORD *)(v4[1] + 140LL) = 0;
      return;
    }
    v17 = *(_QWORD *)(v9 + 48);
    *(_BYTE *)(v9 + 480) = 1;
    if ( (*(_DWORD *)(v17 + 28) & 2) != 0 )
    {
      v20 = (_DWORD *)(v9 + 472);
    }
    else
    {
      PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v9, v4[33]);
      if ( !PotentialRouterUnderLock )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v6 = 37;
        v8 = -536854040;
        *(_DWORD *)(v4[1] + 140LL) = 0;
        goto LABEL_195;
      }
      v19 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      v20 = (_DWORD *)(PotentialRouterUnderLock + 16);
      *(_BYTE *)(PotentialRouterUnderLock + 28) = 1;
      if ( !v19 )
      {
        *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
        Ipv6NotifyPotentialRouterChange(v9, PotentialRouterUnderLock);
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 296), &v91);
    while ( *(_DWORD *)(v9 + 304) )
      ;
    v21 = si128.m128i_i64[0];
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64 *)v9, (_LIST_ENTRY *)si128.m128i_i64[0], v16, 1);
    v81 = (__int64)NeighborUnderLock;
    v23 = (volatile signed __int64 *)NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      *((_BYTE *)NeighborUnderLock + 81) |= 2u;
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v86, 0, 1, 0);
    }
    if ( v83 >= 0x500 && v83 <= *(_DWORD *)(*(_QWORD *)(v21 + 40) + 8LL) )
    {
      v24 = *(_QWORD *)(v21 + 8);
      *(_DWORD *)(v21 + 92) = v83;
      IppUpdateInterfaceMtuUnderLock(v24);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
    v28 = *(_BYTE *)(v9 + 393);
    if ( (v28 & 4) != 0 )
    {
      *(_BYTE *)(v9 + 393) = v28 & 0xFB;
      Ipv6pResetAutoConfiguredSettings(v9, 8u);
    }
    LOBYTE(v26) = (v14 & 0x40) != 0;
    LOBYTE(v25) = (unsigned __int8)v14 >> 7;
    LOBYTE(v27) = 1;
    IppUpdateInterfaceConfigurationFlags(v9, v25, v26, v27, 0);
    v29 = v85;
    if ( ((_DWORD)v85 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 2) == 0) && *v20 < 3u )
    {
      v20[1] = 0;
      *v20 = 0;
    }
    IppScheduleActiveReferenceProcessing(v9, 0LL, 1, 1, 2);
    if ( v82 && v82 != *(_DWORD *)(v9 + 432) )
    {
      v30 = v82;
      *(_DWORD *)(v9 + 432) = v82;
      *(_DWORD *)(v9 + 436) = IppNeighborReachableTicks(v30);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( updated )
      IppFragmentPackets((__int64)&Ipv6Global, updated);
    v31 = DataBuffer;
    v32 = DataBuffer[4];
    if ( v32 )
      *(_BYTE *)(v9 + 448) = v32;
    v33 = *((_DWORD *)v31 + 3);
    if ( v33 )
      *(_DWORD *)(v9 + 440) = IppMillisecondsToTicks(_byteswap_ulong(v33));
    v34 = v80;
    v35 = 2 * v29;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v36 = si128.m128i_i32[(v14 >> 3) & 3];
    if ( v36 == -1 )
      v36 = 256;
    v82 = v36;
    IppUpdateAutoConfiguredRoute(v9, (__int64)v80, (__int64)v23, (__int64)&in6addr_any, 0, v35, v36);
    v78 = 16;
    v37 = 16;
    NetioAdvanceNetBuffer(v5, 0x10u);
    if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v5, v77, &v75) )
    {
LABEL_164:
      NetioRetreatNetBuffer(v5, v37, 0);
      if ( LOBYTE(v79[0]) )
      {
        si128 = (__m128i)1uLL;
        v98 = 0LL;
        Ipv6pNotifyRouterInformationChange(v9, v66, (__int64)&si128, 1);
      }
      if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(16LL, v66);
      if ( IsEnabledDeviceUsageNoInline && HIBYTE(v79[0]) )
      {
        si128 = (__m128i)1uLL;
        v98 = 0x34C00000000LL;
        Ipv6pNotifyRouterInformationChange(v9, v66, (__int64)&si128, 2);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 376), &LockHandle);
      while ( *(_DWORD *)(v9 + 384) )
        ;
      if ( (*(_BYTE *)(v9 + 392) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 2) == 0 )
      {
        v70 = Ipv6pFindPotentialRouterUnderLock(v9, v4[33]);
        if ( v70 )
        {
          if ( !*(_DWORD *)(v70 + 20) )
          {
            *(_DWORD *)(v70 + 16) = 3;
            if ( v35 >= 0xE10 )
              v71 = v35 >> 1;
            else
              v71 = 1800;
            v72 = v84;
            v73 = v71 + v84;
            *(_DWORD *)(v70 + 20) = v71 + v84;
            if ( !v73 )
            {
              *(_DWORD *)(v70 + 20) = 1;
              v73 = 1;
            }
            IppTimerUpdateNextExpirationTick(v72, v73);
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_DWORD *)(v4[1] + 140LL) = 0;
      if ( v23 )
        IppDereferenceNeighbor(v23);
      return;
    }
    v39 = v82;
    while ( v77[0] != 3 )
    {
      switch ( v77[0] )
      {
        case 0x18:
          v94 = 0LL;
          *(_QWORD *)&v95 = 0LL;
          si128 = 0LL;
          v46 = (unsigned __int8 *)NdisGetDataBuffer(v5, (unsigned __int16)v75, &v94, 1u, 0);
          v92 = _mm_load_si128((const __m128i *)&_xmm);
          v39 = v92.m128i_i32[((unsigned __int64)v46[3] >> 3) & 3];
          if ( v39 == -1 )
            goto LABEL_161;
          v47 = v46[2];
          v48 = _byteswap_ulong(*((_DWORD *)v46 + 1));
          v49 = 2 * v48;
          if ( (2 * v48) >> 1 != v48 )
            v49 = -1;
          if ( v35 > v49 )
            v35 = v49;
          CopyPrefix((__int64)&si128, (char *)v46 + 8, v46[2], 0x10u);
          v74 = v49;
          v34 = v80;
          IppUpdateAutoConfiguredRoute(v9, (__int64)v80, (__int64)v23, (__int64)&si128, v47, v74, v39);
          goto LABEL_112;
        case 0x19:
          if ( (*(_BYTE *)(v9 + 396) & 0x40) == 0 )
            goto LABEL_161;
          Ipv6pUpdateRDNSS(v9, v5, v34, v84, v79);
          break;
        case 0x1F:
          if ( (*(_BYTE *)(v9 + 396) & 0x40) == 0 )
            goto LABEL_161;
          Ipv6pUpdateDNSSL(v9, v5, v34, v84, v79);
          break;
        case 0x26:
          if ( !((Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0
               ? Feature_CLAT_PREF64_FromRA__private_featureState & 1
               : Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(16LL, v38)) )
            goto LABEL_161;
          v92 = 0LL;
          si128 = 0LL;
          if ( (_WORD)v75 != 16 )
            goto LABEL_161;
          v41 = NdisGetDataBuffer(v5, 0x10u, &v92, 1u, 0);
          v42 = __ROR2__(*((_WORD *)v41 + 1), 8);
          if ( (v42 & 7) != 0 )
          {
            switch ( v42 & 7 )
            {
              case 1:
                v43 = 64;
                break;
              case 2:
                v43 = 56;
                break;
              case 3:
                v43 = 48;
                break;
              case 4:
                v43 = 40;
                break;
              case 5:
                v43 = 32;
                break;
              default:
LABEL_160:
                v34 = v80;
LABEL_161:
                NetioAdvanceNetBuffer(v5, (unsigned __int16)v75);
                goto LABEL_162;
            }
          }
          else
          {
            v43 = 96;
          }
          CopyPrefix((__int64)&si128, (char *)v41 + 4, v43, 0x10u);
          v44 = v42;
          v34 = v80;
          LOBYTE(v45) = v43;
          Ipv6pUpdatePref64(v9, (_DWORD)v80, (unsigned int)&si128, v45, v44 & 0xFFF8, v84, (__int64)v79 + 1);
LABEL_112:
          v37 = v78;
          goto LABEL_161;
        default:
          goto LABEL_161;
      }
LABEL_162:
      v37 += (unsigned __int16)v75;
      v78 = v37;
      if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v5, v77, &v75) )
      {
        v4 = v90;
        goto LABEL_164;
      }
    }
    v94 = 0LL;
    v95 = 0LL;
    si128 = 0LL;
    v50 = (unsigned __int8 *)NdisGetDataBuffer(v5, (unsigned __int16)v75, &v94, 1u, 0);
    v51 = v50[2];
    v52 = _byteswap_ulong(*((_DWORD *)v50 + 1));
    v53 = v50[2];
    v76 = v53;
    v54 = 2 * v52;
    v55 = _byteswap_ulong(*((_DWORD *)v50 + 2));
    if ( (2 * v52) >> 1 != v52 )
      v54 = -1;
    v56 = 2 * v55;
    if ( (2 * v55) >> 1 != v55 )
      v56 = -1;
    v57 = (char *)(v50 + 16);
    if ( v35 > v56 )
      v35 = v56;
    v58 = v51 >> 3;
    v59 = v53 & 7;
    for ( i = 0; i < 0x10; ++i )
    {
      if ( i >= (unsigned int)v58 )
        v61 = 0;
      else
        v61 = *v57;
      (v57++)[(char *)&si128 - (char *)(v50 + 16)] = v61;
    }
    if ( v59 )
      si128.m128i_i8[v58] = v50[v58 + 16] & (-1 << (8 - v59));
    if ( si128.m128i_i8[0] == -2 && (si128.m128i_i8[1] & 0xC0) == 0x80 || si128.m128i_i8[0] == -1 )
      goto LABEL_159;
    Ipv6pTracePrefixOptionInRouterAdvertisement(v9, (_DWORD)v80, (unsigned int)&si128, v51, v54, v56, v50[3]);
    if ( (v50[3] & 0x80u) != 0 )
    {
      if ( (unsigned __int8)Ipv6pPrefixCanBeShared(v9, v76) )
        goto LABEL_143;
      IppUpdateAutoConfiguredRoute(v9, 0LL, 0LL, (__int64)&si128, v62, v54, v39);
    }
    v62 = v76;
LABEL_143:
    v63 = v50[3];
    if ( (v63 & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute(v9, (__int64)v80, v81, (__int64)&si128, v62, v54, v39);
      v63 = v50[3];
    }
    if ( si128.m128i_i8[0] == -2 && (si128.m128i_i8[1] & 0xC0) == 0xC0 )
      goto LABEL_154;
    if ( (v63 & 0x10) != 0 )
    {
      v64 = v50[15];
    }
    else
    {
      if ( (v63 & 0x40) == 0 )
        goto LABEL_154;
      v64 = *(_BYTE *)(v9 + 450);
    }
    v65 = v76;
    if ( !v64 || v64 > v76 )
    {
LABEL_155:
      if ( (v50[3] & 0x40) != 0 )
      {
        if ( v56 <= v54 )
        {
          v68 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 48) + 3LL);
          if ( v68 + v65 == 128 )
          {
            if ( !(unsigned __int8)Ipv6pPrefixCanBeShared(v9, v65) )
            {
              v34 = v80;
              Ipv6pUpdateAutoConfiguredAddresses(v9, (unsigned int)&si128, v69, v54, v56, 0, (__int64)v80, 12);
              v23 = (volatile signed __int64 *)v81;
              goto LABEL_112;
            }
            Ipv6pUpdateSitePrefix(1, (__int64 *)v9, si128.m128i_i8, v69, v54, v56);
          }
          else if ( (byte_1402339C6 & 1) != 0 )
          {
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &INVALID_ROUTER_ADVERTISEMENT_PREFIX_LENGTH,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(v9 + 8),
              v65,
              v68);
          }
        }
        else if ( (byte_1402339C6 & 1) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INVALID_ROUTER_ADVERTISEMENT_LIFETIMES,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v9 + 8),
            v56,
            v54);
        }
      }
LABEL_159:
      v37 = v78;
      v23 = (volatile signed __int64 *)v81;
      goto LABEL_160;
    }
    Ipv6pUpdateSitePrefix(0, (__int64 *)v9, si128.m128i_i8, v64, v54, v56);
LABEL_154:
    v65 = v76;
    goto LABEL_155;
  }
  if ( v6 == 44 )
  {
    v6 = 27;
    v8 = -536854041;
  }
LABEL_194:
  *(_DWORD *)(v4[1] + 140LL) = -1073741285;
LABEL_195:
  LogIcmpReceiveDrop((int)&Ipv6Global, 134, *(_BYTE *)(v81 + 1), v6, *(_DWORD *)(v4[1] + 140LL), v4, 8, v8);
}
