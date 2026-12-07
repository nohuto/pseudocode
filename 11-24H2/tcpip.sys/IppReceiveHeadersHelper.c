/*
 * XREFs of IppReceiveHeadersHelper
 * Callers:
 *     IppReceiveHeaderBatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IN4_IS_ADDR_BROADCAST
 *     IN4_IS_ADDR_MULTICAST
 *     IN6_IS_ADDR_LOOPBACK
 *     IN6_IS_ADDR_MULTICAST
 *     IPsecAddRecvPacketToBatchingQueue
 *     IpSecGetSecurityContext
 *     IPSecIsInboundContextRecvPacketBatched
 *     Ipv4MulticastAddressScope
 *     Ipv4UnicastAddressScope
 *     Ipv6UnicastAddressScope
 *     ShimIpPacketInV4
 *     ShimIpPacketInV6
 *     WfpIsInjectedByHandle
 *     WfpIsNextHeaderIPsec
 *     WfpQueueRcvPacket
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  const NET_BUFFER_LIST *v6; // rbp
  ULONG v9; // esi
  _NET_BUFFER *FirstNetBuffer; // rbx
  MDL *CurrentMdl; // rcx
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
  SCOPE_LEVEL v22; // eax
  int v23; // r8d
  int v24; // edx
  __int64 v25; // rax
  int v26; // ecx
  int v27; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v29; // rbx
  char v30; // r15
  ULONG v31; // r12d
  __int64 v32; // r13
  unsigned int *v33; // rax
  char v34; // r14
  int v35; // ebx
  char v36; // r14
  int **v37; // rax
  int *v38; // rsi
  int v39; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v41; // rax
  _DWORD *SecurityContext; // rax
  ULONG S_addr; // esi
  int v44; // esi
  int **v45; // rax
  int *v46; // rbx
  int v47; // ecx
  ULONG LowPart; // eax
  _DWORD *v49; // rcx
  _DWORD *v50; // rbx
  PVOID Scratch; // rax
  __int64 v52; // rcx
  __int64 *result; // rax
  HANDLE v54; // rcx
  bool IsInjectedByHandle; // al
  __int64 v56; // r9
  int v57; // ecx
  NDIS_STATUS Status; // eax
  int v59; // ecx
  int v60; // eax
  unsigned __int64 v61; // rcx
  __int64 v62; // rax
  NET_BUFFER_LIST *BugCheckOnFailure; // [rsp+20h] [rbp-F8h]
  __int64 v64; // [rsp+30h] [rbp-E8h]
  IN_ADDR a; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v66; // [rsp+58h] [rbp-C0h]
  unsigned int *v67; // [rsp+60h] [rbp-B8h]
  __int64 v68; // [rsp+68h] [rbp-B0h]
  __int64 v69; // [rsp+70h] [rbp-A8h]
  __int64 v70; // [rsp+78h] [rbp-A0h]
  __int64 v71; // [rsp+80h] [rbp-98h]
  __int64 v72; // [rsp+88h] [rbp-90h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp-88h] BYREF
  _KDPC_WATCHDOG_INFORMATION v74; // [rsp+A8h] [rbp-70h] BYREF

  v6 = *(const NET_BUFFER_LIST **)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 40);
  v69 = a5;
  FirstNetBuffer = v6->FirstNetBuffer;
  v71 = a4;
  v72 = a3;
  CurrentMdl = FirstNetBuffer->CurrentMdl;
  v68 = a2;
  v70 = a6;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v13 = (IN_ADDR *)&MappedSystemVa[FirstNetBuffer->CurrentMdlOffset];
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
      {
        *(_DWORD *)(a1 + 44) = 44;
      }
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
    v18 = v9 + FirstNetBuffer->CurrentMdlOffset;
    if ( v18 >= *(_DWORD *)(FirstNetBuffer->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v9, 0, 0LL);
    }
    else
    {
      FirstNetBuffer->DataOffset += v9;
      FirstNetBuffer->DataLength -= v9;
      FirstNetBuffer->CurrentMdlOffset = v18;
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
      v24 = 2;
      goto LABEL_46;
    }
    if ( IN4_IS_ADDR_MULTICAST(&a) )
    {
      v22 = Ipv4MulticastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    else
    {
      v22 = Ipv4UnicastAddressScope(&a.S_un.S_un_b.s_b1);
    }
    goto LABEL_14;
  }
  if ( v21 != Ipv6AddressScope )
  {
    v22 = ((unsigned int (__fastcall *)(IN_ADDR *))v21)(v15);
    goto LABEL_14;
  }
  if ( !IN6_IS_ADDR_MULTICAST((const IN6_ADDR *)v15) )
  {
    v22 = Ipv6UnicastAddressScope(&v15->S_un.S_un_b.s_b1);
LABEL_14:
    v23 = v22;
    goto LABEL_15;
  }
  v23 = v15->S_un.S_un_b.s_b2 & 0xF;
LABEL_15:
  v24 = v23;
  if ( v23 == 14 )
  {
    goto LABEL_16;
  }
LABEL_46:
  if ( *(_WORD *)(v20 + 28) == 23 )
  {
    if ( !IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v15) )
    {
LABEL_48:
      if ( v24 <= 1 )
      {
        v19 = v14[2] & 0xFFFFFFF;
      }
      else if ( v24 >= 14 )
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
  {
    v26 = *(_DWORD *)(v25 + 188);
  }
  else
  {
    v26 = 0;
  }
  *(_DWORD *)(a1 + 40) = v26;
  *(_DWORD *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = v14;
  if ( (*(_BYTE *)(a1 + 184) & 0x10) != 0 )
  {
    v27 = 0;
  }
  else
  {
    v27 = *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL);
  }
  *(_DWORD *)(a1 + 64) = v27;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_QWORD *)(a1 + 72) = v13;
  }
  v29 = v68;
  v30 = *(_BYTE *)(a1 + 16) & 1;
  v31 = *(_DWORD *)(a1 + 48);
  v32 = *(_QWORD *)(a1 + 56);
  v66 = *(_QWORD *)(a1 + 32);
  v33 = *(unsigned int **)(a1 + 24);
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
      {
        goto LABEL_27;
      }
      ++v38[26];
      v41 = v38 + 14;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *((_QWORD *)v41 + 4) = DpcTimeCount;
LABEL_27:
  if ( (gWfpPacketQueue & 4) == 0
    || !WfpIsNextHeaderIPsec(v35, a1, (__int64)v6)
    || (gWfpPacketQueue & 4) != 0
    && (SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)v6)) != 0LL
    && (unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext) )
  {
    if ( (gWfpPacketQueue & 1) != 0 && WfpIsNextHeaderIPsec(v35, a1, (__int64)v6) )
    {
      v54 = injectionHandle;
      if ( (v35 & 0xFFFFFFFB) != 0 )
      {
        v54 = qword_140230F38;
      }
      IsInjectedByHandle = WfpIsInjectedByHandle(v54, v6);
      S_addr = a.S_un.S_addr;
      if ( !IsInjectedByHandle
        && !WfpQueueRcvPacket(v35, v32, a.S_un.S_addr, v56, BugCheckOnFailure, (__int64)v6, v64, v31) )
      {
        v44 = 3;
        goto LABEL_37;
      }
      goto LABEL_34;
    }
  }
  else if ( !IPsecAddRecvPacketToBatchingQueue((__int64)v6, v35, v31, *(_DWORD *)(a1 + 44), *(_DWORD *)(v32 + 8)) )
  {
    v44 = 3;
    goto LABEL_37;
  }
  S_addr = a.S_un.S_addr;
LABEL_34:
  if ( v35 == 4 || !v35 )
  {
    v44 = ShimIpPacketInV4(v67, v66, v32, S_addr, v30, v36, v31, a1, (__int64)v6);
  }
  else if ( v35 == 41 )
  {
    v44 = ShimIpPacketInV6((__int64)v67, v66, v32, S_addr, v30, v36, v31, a1, (__int64)v6);
  }
  else
  {
    v44 = 1;
  }
  v6->Flags &= ~0x800000u;
LABEL_37:
  v45 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v46 = *v45;
  v47 = **v45;
  if ( v47 == 1 )
  {
    memset(&v74, 0, sizeof(v74));
    KeQueryDpcWatchdogInformation(&v74);
    LowPart = v74.DpcTimeCount;
    v49 = v46 + 18;
    v50 = v46 + 16;
LABEL_39:
    *v49 += LowPart - *v50;
    goto LABEL_40;
  }
  v57 = v47 - 2;
  if ( !v57 )
  {
    v49 = v46 + 14;
    v50 = v46 + 12;
    LowPart = SharedUserData.InterruptTime.LowPart;
    goto LABEL_39;
  }
  if ( v57 == 1 )
  {
    --v46[26];
    LowPart = SharedUserData.InterruptTime.LowPart;
    if ( !v46[26] )
    {
      *v46 = 0;
    }
    v49 = v46 + 24;
    v50 = v46 + 22;
    goto LABEL_39;
  }
LABEL_40:
  Scratch = v6->Scratch;
  if ( v44 < 1 )
  {
    if ( Scratch != (PVOID)255 )
    {
      v52 = v72;
      v6->Status = 261;
      goto LABEL_43;
    }
    Status = v6->Status;
    switch ( Status )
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
    v6->Status = -1073741250;
    v6->Scratch = 0LL;
    goto LABEL_43;
  }
  if ( Scratch == (PVOID)255 )
  {
    v6->Scratch = 0LL;
  }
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
