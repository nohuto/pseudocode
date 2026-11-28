/*
 * XREFs of IppReceiveHeadersHelper @ 0x140019CD0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0 (IN6_IS_ADDR_LOOPBACK.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     Ipv4UnicastAddressScope @ 0x140018410 (Ipv4UnicastAddressScope.c)
 *     IN6_IS_ADDR_MULTICAST @ 0x1400187E0 (IN6_IS_ADDR_MULTICAST.c)
 *     Ipv6UnicastAddressScope @ 0x140019760 (Ipv6UnicastAddressScope.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     ShimIpPacketInV4 @ 0x14001B1B0 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x14001C360 (ShimIpPacketInV6.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     WfpIsInjectedByHandle @ 0x14005C964 (WfpIsInjectedByHandle.c)
 *     WfpIsNextHeaderIPsec @ 0x1400EA554 (WfpIsNextHeaderIPsec.c)
 *     Ipv4MulticastAddressScope @ 0x1400F3CE0 (Ipv4MulticastAddressScope.c)
 *     WfpQueueRcvPacket @ 0x140130C18 (WfpQueueRcvPacket.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     IPSecIsInboundContextRecvPacketBatched @ 0x140264924 (IPSecIsInboundContextRecvPacketBatched.c)
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbp
  ULONG v9; // esi
  struct _NET_BUFFER *v10; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  IN_ADDR *v13; // r14
  _DWORD *v14; // r12
  IN_ADDR *v15; // r15
  bool v16; // zf
  USHORT s_w2; // cx
  ULONG v18; // ecx
  int v19; // ebx
  __int64 v20; // r13
  SCOPE_LEVEL (__stdcall *v21)(const UCHAR *); // rax
  int v22; // eax
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v29; // rbx
  char v30; // r15
  int v31; // r12d
  __int64 v32; // r13
  __int64 v33; // rax
  char v34; // r14
  unsigned int v35; // ebx
  char v36; // r14
  int **v37; // rax
  int *v38; // rsi
  int v39; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v41; // rax
  __int64 SecurityContext; // rax
  ULONG S_addr; // esi
  int v44; // esi
  int **v45; // rax
  int *v46; // rbx
  int v47; // ecx
  ULONG v48; // eax
  _DWORD *v49; // rcx
  _DWORD *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 *result; // rax
  HANDLE v54; // rcx
  char IsInjectedByHandle; // al
  int v56; // r9d
  int v57; // ecx
  int v58; // eax
  int v59; // ecx
  int v60; // eax
  unsigned __int64 v61; // rcx
  __int64 v62; // rax
  NET_BUFFER_LIST *BugCheckOnFailure; // [rsp+20h] [rbp-F8h]
  __int64 v64; // [rsp+30h] [rbp-E8h]
  IN_ADDR a; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v66; // [rsp+58h] [rbp-C0h]
  __int64 v67; // [rsp+60h] [rbp-B8h]
  __int64 v68; // [rsp+68h] [rbp-B0h]
  __int64 v69; // [rsp+70h] [rbp-A8h]
  __int64 v70; // [rsp+78h] [rbp-A0h]
  __int64 v71; // [rsp+80h] [rbp-98h]
  __int64 v72; // [rsp+88h] [rbp-90h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp-88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v74; // [rsp+A8h] [rbp-70h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 40);
  v69 = a5;
  v10 = *(struct _NET_BUFFER **)(v6 + 8);
  v71 = a4;
  v72 = a3;
  CurrentMdl = v10->CurrentMdl;
  v68 = a2;
  v70 = a6;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v13 = (IN_ADDR *)&MappedSystemVa[v10->CurrentMdlOffset];
  v14 = *(_DWORD **)(*(_QWORD *)(a1 + 224) + 8LL);
  if ( (int *)a2 == &Ipv4Global )
  {
    v15 = v13 + 3;
    v9 = (unsigned __int8)(4 * (v13->S_un.S_un_b.s_b1 & 0xF));
    *(_DWORD *)(a1 + 44) = v13[2].S_un.S_un_b.s_b2;
    v16 = *(_BYTE *)(a1 + 312) == 0;
    *(_WORD *)(a1 + 290) = 9;
    if ( v16 )
    {
      s_w2 = v13[1].S_un.S_un_w.s_w2;
      if ( 8 * __ROR2__(s_w2 & 0xFF1F, 8) || (s_w2 & 0x20) != 0 )
        *(_DWORD *)(a1 + 44) = 44;
    }
    else
    {
      *(_DWORD *)(a1 + 44) = 43;
    }
  }
  else
  {
    v15 = v13 + 2;
    *(_DWORD *)(a1 + 44) = v13[1].S_un.S_un_b.s_b3;
    *(_WORD *)(a1 + 290) = 6;
  }
  if ( v9 )
  {
    v18 = v9 + v10->CurrentMdlOffset;
    if ( v18 >= *(_DWORD *)(v10->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v10, v9, 0, 0LL);
    }
    else
    {
      v10->DataOffset += v9;
      v10->DataLength -= v9;
      v10->CurrentMdlOffset = v18;
    }
  }
  v19 = 0;
  *(_BYTE *)(a1 + 16) ^= (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a1 + 184) >> 4)) & 1;
  v20 = *(_QWORD *)(*(_QWORD *)v14 + 40LL);
  v21 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v20 + 168);
  if ( v21 == Ipv4AddressScope )
  {
    a = (IN_ADDR)v15->S_un.S_addr;
    if ( IN4_IS_ADDR_BROADCAST(&a) )
    {
      v23 = 2;
      v24 = 2LL;
      goto LABEL_46;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
      v22 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    else
      v22 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    goto LABEL_14;
  }
  if ( (char *)v21 != (char *)Ipv6AddressScope )
  {
    v22 = ((__int64 (__fastcall *)(IN_ADDR *))v21)(v15);
    goto LABEL_14;
  }
  if ( !IN6_IS_ADDR_MULTICAST((const IN6_ADDR *)v15) )
  {
    v22 = Ipv6UnicastAddressScope((__int128 *)v15);
LABEL_14:
    v23 = v22;
    goto LABEL_15;
  }
  v23 = v15->S_un.S_un_b.s_b2 & 0xF;
LABEL_15:
  v24 = (unsigned int)v23;
  if ( v23 == 14 )
    goto LABEL_16;
LABEL_46:
  if ( *(_WORD *)(v20 + 28) == 23 )
  {
    if ( !IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v15) )
    {
LABEL_48:
      if ( (int)v24 <= 1 )
      {
        v19 = v14[2] & 0xFFFFFFF;
      }
      else if ( (int)v24 >= 14 )
      {
        v19 = **(_DWORD **)v14 & 0xFFFFFFF;
      }
      else
      {
        v19 = v14[v23 + 192] & 0xFFFFFFF;
      }
    }
  }
  else if ( v15->S_un.S_un_b.s_b1 != 127 )
  {
    goto LABEL_48;
  }
LABEL_16:
  *(_DWORD *)(a1 + 20) = v19;
  *(_QWORD *)(a1 + 24) = v15;
  v25 = *(_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 32) = v25;
  if ( *(_DWORD *)(v25 + 24) == 1 )
    v26 = *(_DWORD *)(v25 + 188);
  else
    v26 = 0;
  *(_DWORD *)(a1 + 40) = v26;
  *(_DWORD *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = v14;
  if ( (*(_BYTE *)(a1 + 184) & 0x10) != 0 )
    v27 = 0LL;
  else
    v27 = *(unsigned int *)(*(_QWORD *)(a1 + 224) + 24LL);
  *(_DWORD *)(a1 + 64) = v27;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v27, v24);
  if ( IsEnabledDeviceUsageNoInline )
    *(_QWORD *)(a1 + 72) = v13;
  v29 = v68;
  v30 = *(_BYTE *)(a1 + 16) & 1;
  v31 = *(_DWORD *)(a1 + 48);
  v32 = *(_QWORD *)(a1 + 56);
  v66 = *(_QWORD *)(a1 + 32);
  v33 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 80) = 0LL;
  v34 = *(_BYTE *)(a1 + 184);
  v35 = *(_DWORD *)(v29 + 24);
  v67 = v33;
  a = *(IN_ADDR *)(a1 + 64);
  v36 = (v34 & 8) != 0;
  v37 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v38 = *v37;
  v39 = **v37;
  if ( v39 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v41 = v38 + 8;
  }
  else if ( v39 )
  {
    v59 = v39 - 2;
    if ( v59 )
    {
      if ( v59 != 1 )
        goto LABEL_27;
      ++v38[26];
      v41 = v38 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v41 = v38 + 4;
    }
  }
  else
  {
    *v38 = 3;
    v41 = v38 + 14;
    *(_OWORD *)(v38 + 14) = 0LL;
    *(_OWORD *)(v38 + 18) = 0LL;
    *(_OWORD *)(v38 + 22) = 0LL;
    *(_OWORD *)(v38 + 2) = 0LL;
    *(_OWORD *)(v38 + 6) = 0LL;
    *(_OWORD *)(v38 + 10) = 0LL;
    v38[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v41 + 4) = DpcTimeCount;
LABEL_27:
  if ( (gWfpPacketQueue & 4) == 0
    || !(unsigned int)WfpIsNextHeaderIPsec(v35, a1, v6)
    || (gWfpPacketQueue & 4) != 0
    && (SecurityContext = IpSecGetSecurityContext(v6)) != 0
    && (unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext) )
  {
    if ( (gWfpPacketQueue & 1) != 0 && (unsigned int)WfpIsNextHeaderIPsec(v35, a1, v6) )
    {
      v54 = injectionHandle;
      if ( (v35 & 0xFFFFFFFB) != 0 )
        v54 = qword_140230E18;
      IsInjectedByHandle = WfpIsInjectedByHandle(v54, v6);
      S_addr = a.S_un.S_addr;
      if ( !IsInjectedByHandle && !WfpQueueRcvPacket(v35, v32, a.S_un.S_addr, v56, BugCheckOnFailure, v6, v64, v31) )
      {
        v44 = 3;
        goto LABEL_37;
      }
      goto LABEL_34;
    }
  }
  else if ( !IPsecAddRecvPacketToBatchingQueue(v6, v35, v31, *(_DWORD *)(a1 + 44), *(_DWORD *)(v32 + 8)) )
  {
    v44 = 3;
    goto LABEL_37;
  }
  S_addr = a.S_un.S_addr;
LABEL_34:
  if ( v35 == 4 || !v35 )
  {
    v44 = ShimIpPacketInV4(v67, v66, v32, S_addr, v30, v36, v31, a1, v6);
  }
  else if ( v35 == 41 )
  {
    v44 = ShimIpPacketInV6(v67, v66, v32, S_addr, v30, v36, v31, a1, v6);
  }
  else
  {
    v44 = 1;
  }
  *(_DWORD *)(v6 + 136) &= ~0x800000u;
LABEL_37:
  v45 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v46 = *v45;
  v47 = **v45;
  if ( v47 == 1 )
  {
    memset(&v74, 0, sizeof(v74));
    KeQueryDpcWatchdogInformation(&v74);
    v48 = v74.DpcTimeCount;
    v49 = v46 + 18;
    v50 = v46 + 16;
LABEL_39:
    *v49 += v48 - *v50;
    goto LABEL_40;
  }
  v57 = v47 - 2;
  if ( !v57 )
  {
    v49 = v46 + 14;
    v50 = v46 + 12;
    v48 = MEMORY[0xFFFFF78000000008];
    goto LABEL_39;
  }
  if ( v57 == 1 )
  {
    --v46[26];
    v48 = MEMORY[0xFFFFF78000000008];
    if ( !v46[26] )
      *v46 = 0;
    v49 = v46 + 24;
    v50 = v46 + 22;
    goto LABEL_39;
  }
LABEL_40:
  v51 = *(_QWORD *)(v6 + 112);
  if ( v44 < 1 )
  {
    if ( v51 != 255 )
    {
      v52 = v72;
      *(_DWORD *)(v6 + 140) = 261;
      goto LABEL_43;
    }
    v58 = *(_DWORD *)(v6 + 140);
    switch ( v58 )
    {
      case -1073741249:
        *(_DWORD *)(a1 + 304) = 4;
        break;
      case -1071513340:
        *(_DWORD *)(a1 + 304) = 9;
        break;
      case 1073741862:
        *(_DWORD *)(a1 + 304) = 256;
        break;
      case -1073741250:
        v62 = *(_QWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 304) = 3;
        if ( *(__int64 **)(v62 + 40) == &Ipv6Global )
        {
          *(_DWORD *)(a1 + 308) = _byteswap_ulong(*(unsigned __int16 *)(a1 + 290));
          goto LABEL_83;
        }
        break;
      case -1073741790:
        *(_DWORD *)(a1 + 304) = 11;
        break;
      default:
        *(_DWORD *)(a1 + 304) = 294;
        break;
    }
    *(_DWORD *)(a1 + 308) = 0;
LABEL_83:
    v52 = v71;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
    goto LABEL_43;
  }
  if ( v51 == 255 )
    *(_QWORD *)(v6 + 112) = 0LL;
  if ( v44 == 1 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
    v60 = 9;
  }
  else
  {
    if ( v44 == 2 )
    {
      v52 = v69;
      *(_DWORD *)(a1 + 304) = 11;
      goto LABEL_43;
    }
    v60 = 257;
  }
  *(_DWORD *)(a1 + 304) = v60;
  v61 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_DWORD *)(v61 + *(_QWORD *)(v68 + 20264) + 212);
  v52 = v70;
LABEL_43:
  result = *(__int64 **)(v52 + 8);
  *result = a1;
  *(_QWORD *)(v52 + 8) = a1;
  return result;
}
