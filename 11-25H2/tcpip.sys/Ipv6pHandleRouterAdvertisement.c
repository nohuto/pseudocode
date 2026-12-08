/*
 * XREFs of Ipv6pHandleRouterAdvertisement
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     CopyPrefix
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceNeighbor
 *     IppFindOrCreateNeighborUnderLock
 *     IppFragmentPackets
 *     IppMillisecondsToTicks
 *     IppNeighborReachableTicks
 *     IppScheduleActiveReferenceProcessing
 *     IppTimerUpdateNextExpirationTick
 *     IppTraceNeighborDiscovery
 *     IppUpdateAutoConfiguredRoute
 *     IppUpdateInterfaceConfigurationFlags
 *     IppUpdateInterfaceMtuUnderLock
 *     IppUpdateNeighbor
 *     Ipv6AddressScope
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6pFindPotentialRouterUnderLock
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pPrefixCanBeShared
 *     Ipv6pResetAutoConfiguredSettings
 *     Ipv6pTracePrefixOptionInRouterAdvertisement
 *     Ipv6pUpdateAutoConfiguredAddresses
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdatePref64
 *     Ipv6pUpdateRDNSS
 *     Ipv6pUpdateSitePrefix
 *     LogIcmpReceiveDrop
 *     McTemplateK0qqq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  void *v3; // r8
  _QWORD *v4; // r15
  _NET_BUFFER *v5; // r12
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
  const void *v16; // r13
  __int64 v17; // rax
  _QWORD *PotentialRouterUnderLock; // rax
  bool v19; // zf
  _DWORD *v20; // rdi
  __int64 v21; // r14
  _LIST_ENTRY **NeighborUnderLock; // rax
  volatile signed __int64 *v23; // r13
  __int64 v24; // rcx
  char v25; // al
  int v26; // r14d
  int v27; // ecx
  unsigned __int8 *v28; // rcx
  unsigned __int8 v29; // al
  unsigned int v30; // ecx
  _QWORD *v31; // rdi
  unsigned int v32; // r14d
  int v33; // ebx
  ULONG v34; // ebx
  int v35; // r15d
  char *v37; // rax
  __int16 v38; // di
  unsigned __int8 v39; // bl
  __int16 v40; // dx
  unsigned __int8 *v41; // rax
  char v42; // bl
  unsigned __int32 v43; // ecx
  unsigned int v44; // edi
  char *v45; // rdi
  unsigned __int8 v46; // r8
  unsigned __int32 v47; // edx
  unsigned int v48; // ebx
  unsigned __int32 v49; // ecx
  unsigned int v50; // r13d
  UCHAR *v51; // rcx
  __int64 v52; // r10
  unsigned int i; // eax
  UCHAR v54; // dl
  char v55; // r8
  char v56; // cl
  unsigned __int8 v57; // r9
  unsigned __int8 v58; // r8
  __int64 v59; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v61; // ecx
  unsigned __int8 v62; // r8
  _QWORD *v63; // rax
  int v64; // r14d
  unsigned int v65; // ecx
  unsigned int v66; // edx
  unsigned int v67; // [rsp+30h] [rbp-D8h]
  int v68; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v69; // [rsp+4Ch] [rbp-BCh]
  _BYTE v70[3]; // [rsp+4Dh] [rbp-BBh] BYREF
  ULONG v71; // [rsp+50h] [rbp-B8h]
  _WORD v72[2]; // [rsp+54h] [rbp-B4h] BYREF
  void *v73; // [rsp+58h] [rbp-B0h]
  __int64 v74; // [rsp+60h] [rbp-A8h]
  unsigned __int32 v75; // [rsp+68h] [rbp-A0h]
  unsigned __int32 v76; // [rsp+6Ch] [rbp-9Ch]
  unsigned __int64 v77; // [rsp+70h] [rbp-98h]
  __int64 v78; // [rsp+78h] [rbp-90h]
  const UCHAR *v79; // [rsp+80h] [rbp-88h]
  _QWORD *updated; // [rsp+88h] [rbp-80h]
  unsigned __int8 *DataBuffer; // [rsp+90h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v83; // [rsp+B0h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE v84; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v85; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v86; // [rsp+E0h] [rbp-28h]
  __int128 v87; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v88; // [rsp+F8h] [rbp-10h]
  __int128 Storage; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int128 si128; // [rsp+118h] [rbp+10h] BYREF
  __int64 v91; // [rsp+128h] [rbp+20h]
  char v92[32]; // [rsp+130h] [rbp+28h] BYREF

  v2 = a2[1];
  v3 = (void *)a2[3];
  v4 = a2;
  v74 = a1;
  v83 = a2;
  v5 = *(_NET_BUFFER **)(v2 + 8);
  v6 = 44;
  v7 = a2[27];
  v8 = -536850433;
  v73 = v3;
  v79 = 0LL;
  v76 = 0;
  v9 = *(_QWORD *)(v7 + 8);
  Storage = 0LL;
  v70[0] = 0;
  LOWORD(v68) = 0;
  v10 = *(_QWORD *)(v9 + 48);
  updated = 0LL;
  v69 = *(_BYTE *)(v10 + 2);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v84, 0, sizeof(v84));
  v72[0] = 0;
  v11 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v12 = v4[28];
  v77 = (v11 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v11) >> 1)) >> 8;
  *(_QWORD *)&si128 = v12;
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
  if ( *(_BYTE *)(v74 + 1) )
  {
    v6 = 18;
    v8 = -536854053;
    goto LABEL_194;
  }
  if ( Ipv6AddressScope((const UCHAR *)v3) != ScopeLevelLink )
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
  v71 = 16;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v5, 0x10u, &Storage, 1u, 0);
  NetioAdvanceNetBuffer(v5, 0x10u);
  v14 = DataBuffer[5];
  LODWORD(v78) = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 3), 8);
  v75 = _byteswap_ulong(*((_DWORD *)DataBuffer + 2));
  if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v5, (__int64)v70, (__int64)&v68) )
  {
    goto LABEL_47;
  }
  while ( v70[0] != 1 )
  {
    switch ( v70[0] )
    {
      case 3:
        v87 = 0LL;
        v88 = 0LL;
        if ( (_WORD)v68 != 32 )
        {
          v6 = 23;
          v8 = -536854047;
          goto LABEL_47;
        }
        if ( *((_BYTE *)NdisGetDataBuffer(v5, 0x20u, &v87, 1u, 0) + 2) > 0x80u )
        {
          v6 = 23;
          v8 = -536854046;
          goto LABEL_47;
        }
        break;
      case 5:
        v85.m128i_i64[0] = 0LL;
        if ( (_WORD)v68 != 8 )
        {
          v6 = 22;
          v8 = -536854048;
          goto LABEL_47;
        }
        v76 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v5, 8u, &v85, 1u, 0) + 1));
        break;
      case 0x18:
        v85 = 0LL;
        v86 = 0LL;
        if ( (unsigned __int16)v68 > 0x18u )
        {
          v6 = 24;
          v8 = -536854045;
          goto LABEL_47;
        }
        v15 = *((_BYTE *)NdisGetDataBuffer(v5, (unsigned __int16)v68, &v85, 1u, 0) + 2);
        if ( v15 > 0x80u || v15 > 0x40u && (unsigned __int16)v68 < 0x18u || v15 && (unsigned __int16)v68 < 0x10u )
        {
          v6 = 24;
          v8 = -536854044;
          goto LABEL_47;
        }
        break;
      case 0x19:
        if ( (*(_BYTE *)(v9 + 396) & 0x40) != 0 && ((unsigned __int16)v68 < 0x18u || (((_BYTE)v68 - 8) & 0xF) != 0) )
        {
          v6 = 25;
          v8 = -536854043;
          goto LABEL_47;
        }
        break;
      default:
        if ( v70[0] == 31 && (*(_BYTE *)(v9 + 396) & 0x40) != 0 && (unsigned __int16)v68 < 0x10u )
        {
          v6 = 26;
          v8 = -536854042;
          goto LABEL_47;
        }
        break;
    }
LABEL_41:
    NetioAdvanceNetBuffer(v5, (unsigned __int16)v68);
    v13 += (unsigned __int16)v68;
    v71 = v13;
    if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v5, (__int64)v70, (__int64)&v68) )
    {
      goto LABEL_47;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 0x210) != 0x10 || !v69 )
  {
    goto LABEL_41;
  }
  if ( (unsigned __int16)v68 == v69 + 2LL )
  {
    NetioAdvanceNetBuffer(v5, 2u);
    v13 += 2;
    LOWORD(v68) = v68 - 2;
    v79 = (const UCHAR *)NdisGetDataBuffer(v5, (unsigned __int16)v68, v92, 1u, 0);
    goto LABEL_41;
  }
  v6 = 21;
  v8 = -536854049;
LABEL_47:
  NetioRetreatNetBuffer(v5, v71, 0);
  if ( v5->DataLength == v71 )
  {
    if ( v6 != 44 )
    {
      goto LABEL_194;
    }
    v16 = v73;
    if ( (unk_1402338A8 & 0x10) != 0 )
    {
      IppTraceNeighborDiscovery(v9, v73, **(const void ***)(v4[27] + 16LL), 18);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 376), &LockHandle);
    while ( *(_DWORD *)(v9 + 384) )
    {
      ;
    }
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
      PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v9, (_QWORD *)v4[33]);
      if ( !PotentialRouterUnderLock )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v6 = 37;
        v8 = -536854040;
        *(_DWORD *)(v4[1] + 140LL) = 0;
        goto LABEL_195;
      }
      v19 = *((_DWORD *)PotentialRouterUnderLock + 6) == 5;
      v20 = PotentialRouterUnderLock + 2;
      *((_BYTE *)PotentialRouterUnderLock + 28) = 1;
      if ( !v19 )
      {
        *((_DWORD *)PotentialRouterUnderLock + 6) = 5;
        Ipv6NotifyPotentialRouterChange(v9, (__int64)PotentialRouterUnderLock);
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 296), &v84);
    while ( *(_DWORD *)(v9 + 304) )
    {
      ;
    }
    v21 = si128;
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64 *)v9, (_LIST_ENTRY *)si128, v16, 1);
    v74 = (__int64)NeighborUnderLock;
    v23 = (volatile signed __int64 *)NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      *((_BYTE *)NeighborUnderLock + 81) |= 2u;
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v79, 0, 1, 0);
    }
    if ( v76 >= 0x500 && v76 <= *(_DWORD *)(*(_QWORD *)(v21 + 40) + 8LL) )
    {
      v24 = *(_QWORD *)(v21 + 8);
      *(_DWORD *)(v21 + 92) = v76;
      IppUpdateInterfaceMtuUnderLock(v24);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
    v25 = *(_BYTE *)(v9 + 393);
    if ( (v25 & 4) != 0 )
    {
      *(_BYTE *)(v9 + 393) = v25 & 0xFB;
      Ipv6pResetAutoConfiguredSettings(v9, 8u, 11);
    }
    IppUpdateInterfaceConfigurationFlags((int *)v9, (unsigned __int8)v14 >> 7, (v14 & 0x40) != 0, 1, 0);
    v26 = v78;
    if ( ((_DWORD)v78 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 2) == 0) && *v20 < 3u )
    {
      v20[1] = 0;
      *v20 = 0;
    }
    IppScheduleActiveReferenceProcessing(v9, 0LL, 1, 1, 2);
    if ( v75 && v75 != *(_DWORD *)(v9 + 432) )
    {
      v27 = v75;
      *(_DWORD *)(v9 + 432) = v75;
      *(_DWORD *)(v9 + 436) = IppNeighborReachableTicks(v27);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( updated )
    {
      IppFragmentPackets((__int64)&Ipv6Global, updated);
    }
    v28 = DataBuffer;
    v29 = DataBuffer[4];
    if ( v29 )
    {
      *(_BYTE *)(v9 + 448) = v29;
    }
    v30 = *((_DWORD *)v28 + 3);
    if ( v30 )
    {
      *(_DWORD *)(v9 + 440) = IppMillisecondsToTicks(_byteswap_ulong(v30));
    }
    v31 = v73;
    v32 = 2 * v26;
    si128 = (unsigned __int128)_mm_load_si128((const __m128i *)&_xmm);
    v33 = *((_DWORD *)&si128 + ((v14 >> 3) & 3));
    if ( v33 == -1 )
    {
      v33 = 256;
    }
    v75 = v33;
    IppUpdateAutoConfiguredRoute(v9, (__int64)v73, (__int64)v23, (__int64)&in6addr_any, 0, v32, v33);
    v71 = 16;
    v34 = 16;
    NetioAdvanceNetBuffer(v5, 0x10u);
    if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v5, (__int64)v70, (__int64)&v68) )
    {
LABEL_164:
      NetioRetreatNetBuffer(v5, v34, 0);
      if ( LOBYTE(v72[0]) )
      {
        si128 = 1uLL;
        v91 = 0LL;
        Ipv6pNotifyRouterInformationChange(v9, v59, (__int64)&si128, 1);
      }
      if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline && HIBYTE(v72[0]) )
      {
        si128 = 1uLL;
        v91 = 0x34C00000000LL;
        Ipv6pNotifyRouterInformationChange(v9, v59, (__int64)&si128, 2);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 376), &LockHandle);
      while ( *(_DWORD *)(v9 + 384) )
      {
        ;
      }
      if ( (*(_BYTE *)(v9 + 392) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 28LL) & 2) == 0 )
      {
        v63 = Ipv6pFindPotentialRouterUnderLock(v9, (_QWORD *)v4[33]);
        if ( v63 )
        {
          if ( !*((_DWORD *)v63 + 5) )
          {
            *((_DWORD *)v63 + 4) = 3;
            if ( v32 >= 0xE10 )
            {
              v64 = v32 >> 1;
            }
            else
            {
              v64 = 1800;
            }
            v65 = v77;
            v66 = v64 + v77;
            *((_DWORD *)v63 + 5) = v64 + v77;
            if ( !v66 )
            {
              *((_DWORD *)v63 + 5) = 1;
              v66 = 1;
            }
            IppTimerUpdateNextExpirationTick(v65, v66);
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_DWORD *)(v4[1] + 140LL) = 0;
      if ( v23 )
      {
        IppDereferenceNeighbor(v23);
      }
      return;
    }
    v35 = v75;
    while ( v70[0] != 3 )
    {
      switch ( v70[0] )
      {
        case 0x18:
          v87 = 0LL;
          *(_QWORD *)&v88 = 0LL;
          si128 = 0LL;
          v41 = (unsigned __int8 *)NdisGetDataBuffer(v5, (unsigned __int16)v68, &v87, 1u, 0);
          v85 = _mm_load_si128((const __m128i *)&_xmm);
          v35 = v85.m128i_i32[((unsigned __int64)v41[3] >> 3) & 3];
          if ( v35 == -1 )
          {
            goto LABEL_161;
          }
          v42 = v41[2];
          v43 = _byteswap_ulong(*((_DWORD *)v41 + 1));
          v44 = 2 * v43;
          if ( (2 * v43) >> 1 != v43 )
          {
            v44 = -1;
          }
          if ( v32 > v44 )
          {
            v32 = v44;
          }
          CopyPrefix((__int64)&si128, (IN6_ADDR *)(v41 + 8), v41[2], 0x10u);
          v67 = v44;
          v31 = v73;
          IppUpdateAutoConfiguredRoute(v9, (__int64)v73, (__int64)v23, (__int64)&si128, v42, v67, v35);
          goto LABEL_112;
        case 0x19:
          if ( (*(_BYTE *)(v9 + 396) & 0x40) == 0 )
          {
            goto LABEL_161;
          }
          Ipv6pUpdateRDNSS(v9, v5, (__int64)v31, v77, v72);
          break;
        case 0x1F:
          if ( (*(_BYTE *)(v9 + 396) & 0x40) == 0 )
          {
            goto LABEL_161;
          }
          Ipv6pUpdateDNSSL(v9, v5, v31, v77, v72);
          break;
        case 0x26:
          if ( !((Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0
               ? Feature_CLAT_PREF64_FromRA__private_featureState & 1
               : Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline()) )
          {
            goto LABEL_161;
          }
          v85 = 0LL;
          si128 = 0LL;
          if ( (_WORD)v68 != 16 )
          {
            goto LABEL_161;
          }
          v37 = (char *)NdisGetDataBuffer(v5, 0x10u, &v85, 1u, 0);
          v38 = __ROR2__(*((_WORD *)v37 + 1), 8);
          if ( (v38 & 7) != 0 )
          {
            switch ( v38 & 7 )
            {
              case 1:
                v39 = 64;
                break;
              case 2:
                v39 = 56;
                break;
              case 3:
                v39 = 48;
                break;
              case 4:
                v39 = 40;
                break;
              case 5:
                v39 = 32;
                break;
              default:
LABEL_160:
                v31 = v73;
LABEL_161:
                NetioAdvanceNetBuffer(v5, (unsigned __int16)v68);
                goto LABEL_162;
            }
          }
          else
          {
            v39 = 96;
          }
          CopyPrefix((__int64)&si128, (IN6_ADDR *)(v37 + 4), v39, 0x10u);
          v40 = v38;
          v31 = v73;
          Ipv6pUpdatePref64(v9, (__int64)v73, (__int64)&si128, v39, v40 & 0xFFF8, v77, (_BYTE *)v72 + 1);
LABEL_112:
          v34 = v71;
          goto LABEL_161;
        default:
          goto LABEL_161;
      }
LABEL_162:
      v34 += (unsigned __int16)v68;
      v71 = v34;
      if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v5, (__int64)v70, (__int64)&v68) )
      {
        v4 = v83;
        goto LABEL_164;
      }
    }
    v87 = 0LL;
    v88 = 0LL;
    si128 = 0LL;
    v45 = (char *)NdisGetDataBuffer(v5, (unsigned __int16)v68, &v87, 1u, 0);
    v46 = v45[2];
    v47 = _byteswap_ulong(*((_DWORD *)v45 + 1));
    v69 = v46;
    v48 = 2 * v47;
    v49 = _byteswap_ulong(*((_DWORD *)v45 + 2));
    if ( (2 * v47) >> 1 != v47 )
    {
      v48 = -1;
    }
    v50 = 2 * v49;
    if ( (2 * v49) >> 1 != v49 )
    {
      v50 = -1;
    }
    v51 = (UCHAR *)(v45 + 16);
    if ( v32 > v50 )
    {
      v32 = v50;
    }
    v52 = v46 >> 3;
    for ( i = 0; i < 0x10; ++i )
    {
      if ( i >= (unsigned int)v52 )
      {
        v54 = 0;
      }
      else
      {
        v54 = *v51;
      }
      (v51++)[(char *)&si128 - (v45 + 16)] = v54;
    }
    if ( (v46 & 7) != 0 )
    {
      *((_BYTE *)&si128 + v52) = v45[v52 + 16] & (-1 << (8 - (v46 & 7)));
    }
    if ( (_BYTE)si128 == 0xFE && (BYTE1(si128) & 0xC0) == 0x80 || (_BYTE)si128 == 0xFF )
    {
      goto LABEL_159;
    }
    Ipv6pTracePrefixOptionInRouterAdvertisement(v9, (__int64)v73, (__int64)&si128, v46, v48, v50, v45[3]);
    if ( v45[3] < 0 )
    {
      if ( Ipv6pPrefixCanBeShared(v9, v69) )
      {
        goto LABEL_143;
      }
      IppUpdateAutoConfiguredRoute(v9, 0LL, 0LL, (__int64)&si128, v55, v48, v35);
    }
    v55 = v69;
LABEL_143:
    v56 = v45[3];
    if ( (v56 & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute(v9, (__int64)v73, v74, (__int64)&si128, v55, v48, v35);
      v56 = v45[3];
    }
    if ( (_BYTE)si128 == 0xFE && (BYTE1(si128) & 0xC0) == 0xC0 )
    {
      goto LABEL_154;
    }
    if ( (v56 & 0x10) != 0 )
    {
      v57 = v45[15];
    }
    else
    {
      if ( (v56 & 0x40) == 0 )
      {
        goto LABEL_154;
      }
      v57 = *(_BYTE *)(v9 + 450);
    }
    v58 = v69;
    if ( !v57 || v57 > v69 )
    {
LABEL_155:
      if ( (v45[3] & 0x40) != 0 )
      {
        if ( v50 <= v48 )
        {
          v61 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 48) + 3LL);
          if ( v61 + v58 == 128 )
          {
            if ( !Ipv6pPrefixCanBeShared(v9, v58) )
            {
              v31 = v73;
              Ipv6pUpdateAutoConfiguredAddresses(v9, (IN6_ADDR *)&si128, v62, v48, v50, 0, v73, 12);
              v23 = (volatile signed __int64 *)v74;
              goto LABEL_112;
            }
            Ipv6pUpdateSitePrefix(1, (__int64 *)v9, (char *)&si128, v62, v48, v50);
          }
          else if ( (unk_1402338A6 & 1) != 0 )
          {
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &INVALID_ROUTER_ADVERTISEMENT_PREFIX_LENGTH,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(v9 + 8),
              v58,
              v61);
          }
        }
        else if ( (unk_1402338A6 & 1) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INVALID_ROUTER_ADVERTISEMENT_LIFETIMES,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v9 + 8),
            v50,
            v48);
        }
      }
LABEL_159:
      v34 = v71;
      v23 = (volatile signed __int64 *)v74;
      goto LABEL_160;
    }
    Ipv6pUpdateSitePrefix(0, (__int64 *)v9, (char *)&si128, v57, v48, v50);
LABEL_154:
    v58 = v69;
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
  LogIcmpReceiveDrop((__int64)&Ipv6Global, 134, *(_BYTE *)(v74 + 1), v6, *(_DWORD *)(v4[1] + 140LL), v4, 8, v8);
}
