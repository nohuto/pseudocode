/*
 * XREFs of Ipv6pReceiveFragment @ 0x1401075C8
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x140107570 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     IppFindNlExtensionHeaderClient @ 0x140060F20 (IppFindNlExtensionHeaderClient.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppFindNlFinalHeaderClient @ 0x1400E73D0 (IppFindNlFinalHeaderClient.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     Ipv6pFragmentLookup @ 0x1400EFA74 (Ipv6pFragmentLookup.c)
 *     IppInspectFragmentIn @ 0x1400F3E44 (IppInspectFragmentIn.c)
 *     IppCreateInReassemblySet @ 0x1400F6D50 (IppCreateInReassemblySet.c)
 *     IppReassemblyFindLocation @ 0x1400F904C (IppReassemblyFindLocation.c)
 *     IppDeleteFromReassemblySet @ 0x1400F9184 (IppDeleteFromReassemblySet.c)
 *     IppReassemblyInsertFragment @ 0x1400FB5F0 (IppReassemblyInsertFragment.c)
 *     IppCheckReassemblyQuota @ 0x140101044 (IppCheckReassemblyQuota.c)
 *     IppIncreaseReassemblySize @ 0x14010456C (IppIncreaseReassemblySize.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401427BC (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     IPsecVerifyFragment @ 0x140188448 (IPsecVerifyFragment.c)
 *     Ipv6pReassembleDatagram @ 0x14019868C (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  bool v4; // zf
  __int64 v6; // r14
  __int64 v7; // rsi
  unsigned int LockArray_high; // eax
  _DWORD *v9; // rbx
  unsigned __int64 v10; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  _WORD *DataBuffer; // rax
  unsigned __int8 *v13; // rbx
  bool v14; // cf
  __int16 v15; // ax
  unsigned __int16 v16; // r12
  __int64 v17; // rcx
  int v18; // eax
  __int16 v19; // r15
  int v20; // eax
  char v21; // r15
  char v22; // r9
  __int64 v23; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // rax
  KIRQL v25; // r15
  __int64 v26; // rbx
  int v27; // r10d
  __int64 *v28; // r9
  unsigned int v29; // edx
  int v30; // ecx
  int v31; // edx
  unsigned int v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // eax
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rdx
  __int64 Pool3; // rax
  __int64 v38; // r8
  int v39; // eax
  __int64 v40; // r9
  __int64 v41; // r10
  __int64 v42; // r10
  __int128 v43; // rax
  _WORD *v44; // rcx
  __int64 *v45; // r12
  __int16 v46; // ax
  __int64 v47; // rax
  __int64 v48; // r8
  __int16 v49; // cx
  __int64 v50; // r8
  int v51; // eax
  __int64 v52; // rax
  int v53; // [rsp+28h] [rbp-71h]
  int v54; // [rsp+28h] [rbp-71h]
  int v55; // [rsp+28h] [rbp-71h]
  _DWORD *v56; // [rsp+60h] [rbp-39h]
  _WORD *v57; // [rsp+68h] [rbp-31h]
  __int64 v58; // [rsp+70h] [rbp-29h]
  _DWORD *v59; // [rsp+78h] [rbp-21h] BYREF
  PVOID P; // [rsp+80h] [rbp-19h]
  __int64 v61; // [rsp+88h] [rbp-11h] BYREF
  __int64 *Location; // [rsp+90h] [rbp-9h]
  _OWORD v63[5]; // [rsp+98h] [rbp-1h] BYREF
  KIRQL NewIrql; // [rsp+100h] [rbp+67h] BYREF
  __int64 v65; // [rsp+108h] [rbp+6Fh] BYREF
  int v66; // [rsp+110h] [rbp+77h] BYREF
  ULONG v67; // [rsp+118h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = (*(_BYTE *)(a1 + 184) & 4) == 0;
  P = (PVOID)v3;
  NewIrql = 0;
  v6 = *(_QWORD *)(v3 + 8);
  v61 = 0LL;
  v63[0] = 0LL;
  LODWORD(v65) = 18;
  if ( !v4 )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return;
  }
  v58 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v7 = *(_QWORD *)(*(_QWORD *)v58 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_DWORD **)(*(_QWORD *)(v58 + 896) + 8LL * LockArray_high);
  v10 = *(_QWORD *)(v7 + 20264) + ((unsigned __int64)LockArray_high << 8);
  v56 = v9;
  ++*v9;
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(1LL, a2, a3);
  if ( IsEnabledDeviceUsageNoInline )
    ++*(_QWORD *)(v10 + 136);
  else
    ++*(_DWORD *)(v10 + 132);
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 && !*(_BYTE *)(v7 + 19727) )
  {
    LODWORD(v65) = 16;
LABEL_76:
    v17 = 1LL;
LABEL_77:
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      v39 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    else
      v39 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(1LL, a2, a3);
    if ( !v39 )
    {
      ++v9[2];
      ++*(_DWORD *)(v10 + 148);
    }
    goto LABEL_100;
  }
  if ( (*(_BYTE *)(a1 + 185) & 4) != 0 )
  {
    v53 = _byteswap_ulong(*(_DWORD *)(a1 + 48));
    LODWORD(v65) = 15;
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, v53, 0);
    goto LABEL_76;
  }
  DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v6, 8u, 0LL, 1u, 0);
  v57 = DataBuffer;
  v13 = (unsigned __int8 *)DataBuffer;
  if ( !DataBuffer )
  {
    v14 = *(_DWORD *)(v6 + 24) < 8u;
    LODWORD(v65) = 3;
    if ( v14 )
    {
LABEL_16:
      v54 = 0x4000000;
LABEL_17:
      IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 0, v54, 0);
    }
LABEL_75:
    v9 = v56;
    goto LABEL_76;
  }
  if ( !*(_BYTE *)DataBuffer )
  {
    v55 = _byteswap_ulong(*(_DWORD *)(a1 + 48));
    LODWORD(v65) = 7;
    IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 1u, v55, 0);
    goto LABEL_75;
  }
  v15 = DataBuffer[1];
  v16 = __ROR2__(v15 & 0xF8FF, 8);
  if ( !*(_DWORD *)(v7 + 22460) && (v16 || (v15 & 0x100) != 0) )
  {
    v17 = 1LL;
    LODWORD(v65) = 1;
LABEL_25:
    v9 = v56;
    goto LABEL_77;
  }
  v18 = IppInspectFragmentIn(
          41,
          *(_QWORD *)(a1 + 264),
          *(_QWORD *)(a1 + 216),
          *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL),
          *(_BYTE *)(a1 + 16) & 1,
          *(_DWORD *)(a1 + 48),
          *((_DWORD *)v13 + 1),
          v16,
          *(_DWORD *)(v6 + 24) - 8,
          v3);
  v17 = 1LL;
  if ( v18 >= 1 )
  {
    LODWORD(v65) = 2;
    goto LABEL_25;
  }
  v19 = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v6, 8u);
  *(_DWORD *)(a1 + 48) += 8;
  if ( !v16 )
  {
    if ( !_bittest16((const signed __int16 *)v13 + 1, 8u) )
    {
      *(_WORD *)(a1 + 290) = v19;
      *(_BYTE *)(a1 + 187) |= 1u;
      ++v56[1];
      ++*(_DWORD *)(v10 + 144);
      *(_DWORD *)(a1 + 44) = *v13;
      return;
    }
    v20 = *v13;
    v67 = 0;
    v59 = 0LL;
    v21 = 0;
    v66 = v20;
    if ( (int)NetioPhSkipAllIpv6Options(v6, 0LL, &v66, &v67) >= 0 )
    {
      if ( (unsigned int)(v66 - 50) <= 1 )
      {
        IppFindNlExtensionHeaderClient(v7, v66, (__int64)P, &v59);
        v22 = 1;
      }
      else
      {
        IppFindNlFinalHeaderClient(v7, v66, &v59);
      }
      if ( v59 && *v59 > *(_DWORD *)(v6 + 24) )
        v21 = v22;
    }
    if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v6, v67, 0) < 0 )
      __int2c();
    if ( v21 )
    {
      LODWORD(v65) = 17;
      IppSendError(0, (__int64)&Ipv6Global, a1, 4u, 3u, 0, 0);
LABEL_100:
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
        v51 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      else
        v51 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline(v17, a2, a3);
      if ( v51 )
      {
        ++v56[2];
        ++*(_QWORD *)(v10 + 152);
      }
      if ( (byte_1402338AE & 0x10) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_DROP,
          &MICROSOFT_TCPIP_PROVIDER,
          v65,
          2,
          *(_DWORD *)(v58 + 8));
      v52 = *(_QWORD *)(a1 + 8);
      if ( v52 )
        *(_DWORD *)(v52 + 140) = -1073741285;
      goto LABEL_109;
    }
  }
  v23 = *((unsigned int *)v13 + 1);
  Location = *(__int64 **)(a1 + 280);
  v24 = Ipv6pFragmentLookup((_LIST_ENTRY *)v58, v23, Location, &NewIrql);
  v25 = NewIrql;
  v26 = (__int64)v24;
  if ( v24 )
  {
    if ( LODWORD(v24[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v24[8].Linkage.Blink) = 0;
  }
  else
  {
    v26 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v7 + 22352),
            *(void **)(a1 + 280),
            v58,
            *((unsigned int *)v57 + 1),
            NewIrql);
    if ( !v26 )
    {
      LODWORD(v65) = 3;
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          a3,
          L"IPv6 reassembly structure (IPNG)");
      goto LABEL_75;
    }
    *(_DWORD *)(v26 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(P, *(_QWORD *)(v26 + 208)) < 0 && (byte_1402338AD & 0x20) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      *(_DWORD *)(v58 + 8),
      23);
  v27 = (int)P;
  v28 = Location;
  v29 = *(_DWORD *)(v26 + 184) | *((_DWORD *)P + 34) & 0xFFF00003;
  *(_DWORD *)(v26 + 184) = v29;
  *(_DWORD *)(v26 + 184) = v29 | (1 << ((*(_DWORD *)v28 >> 12) & 3));
  if ( *(_DWORD *)(v6 + 24) + (unsigned int)v16 > 0xFFFF )
  {
    LODWORD(v65) = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), v26, v25);
    v54 = _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6);
    goto LABEL_17;
  }
  if ( (int)IPsecVerifyFragment((int)v26 + 192, v27, *(_DWORD *)(v7 + 24), (int)v28 + 8, (__int64)(v28 + 3)) < 0 )
  {
    LODWORD(v65) = 8;
LABEL_56:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), v26, v25);
    goto LABEL_100;
  }
  v30 = *(_DWORD *)(v6 + 24);
  if ( !v30 && (v16 || (v57[1] & 0x100) != 0) )
  {
    LODWORD(v65) = 9;
    goto LABEL_56;
  }
  if ( (v57[1] & 0x100) != 0 )
  {
    if ( (v30 & 7) != 0 )
    {
      LODWORD(v65) = 6;
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), v26, v25);
      goto LABEL_16;
    }
    v33 = *(_DWORD *)(v26 + 140);
    if ( v33 == -1 )
      goto LABEL_68;
    v34 = v30 + v16;
    goto LABEL_67;
  }
  v31 = *(_DWORD *)(v26 + 140);
  if ( v31 == -1 )
  {
    v32 = *(unsigned __int16 *)(v26 + 84);
    v33 = v30 + v16;
    *(_DWORD *)(v26 + 140) = v33;
    if ( v32 > v33 )
      goto LABEL_83;
    v34 = *(unsigned __int16 *)(v26 + 86);
LABEL_67:
    if ( v34 <= v33 )
      goto LABEL_68;
LABEL_83:
    LODWORD(v65) = 11;
    goto LABEL_56;
  }
  if ( v30 + v16 != v31 )
  {
    LODWORD(v65) = 10;
    goto LABEL_56;
  }
LABEL_68:
  Location = IppReassemblyFindLocation(v7, v26, v16, *(_WORD *)(v6 + 24), v25, &v65);
  if ( !Location )
    goto LABEL_100;
  v65 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v6 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v35 = v65 + 16;
  if ( (unsigned __int64)v65 >= 0xFFFFFFFFFFFFFFF0uLL || (v36 = v35 + *(unsigned int *)(v6 + 24), v36 < v35) )
  {
LABEL_74:
    LODWORD(v65) = 3;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), v26, v25);
    goto LABEL_75;
  }
  v63[0] = 1uLL;
  Pool3 = ExAllocatePool3(66LL, v36, 1701990473LL, v63, 1);
  P = (PVOID)Pool3;
  if ( !Pool3 )
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v38,
        L"shim for IPv6 reassembly (IPNG)");
    goto LABEL_74;
  }
  v40 = *(unsigned int *)(v6 + 24);
  v41 = v65 + 16;
  *(_WORD *)(Pool3 + 26) = 0;
  v42 = Pool3 + v41;
  *(_DWORD *)(Pool3 + 56) = v40;
  v65 = v42;
  *(_QWORD *)(Pool3 + 16) = 0LL;
  *(_DWORD *)(Pool3 + 60) = v42 & 0xFFF;
  *(_WORD *)(Pool3 + 24) = 8 * ((((unsigned __int64)(v42 & 0xFFF) + v40 + 4095) >> 12) + 6);
  *(_QWORD *)(Pool3 + 48) = v42 & 0xFFFFFFFFFFFFF000uLL;
  MmBuildMdlForNonPagedPool((PMDL)(Pool3 + 16));
  *((_QWORD *)&v43 + 1) = 0LL;
  v44 = P;
  *((_WORD *)P + 4) = *(_WORD *)(v6 + 24);
  v44[5] = v16;
  v45 = Location;
  *(_QWORD *)v44 = 0LL;
  if ( v45 == (__int64 *)(v26 + 96) )
  {
    *(_BYTE *)(v26 + 190) = *(_BYTE *)v57;
    *(_DWORD *)(v26 + 216) = *(_DWORD *)(a1 + 316);
    *(_BYTE *)(v26 + 220) = *(_BYTE *)(a1 + 312);
    v46 = *(_WORD *)(a1 + 48) - 48;
    *(_WORD *)(v26 + 136) = v46;
    if ( v46 )
    {
      *(_QWORD *)&v43 = 1LL;
      v63[0] = v43;
      v47 = ExAllocatePool3(64LL, *(unsigned __int16 *)(v26 + 136), 1701990473LL, v63, 1);
      *(_QWORD *)(v26 + 128) = v47;
      if ( !v47 )
      {
        LODWORD(v65) = 3;
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v48,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), v26, v25);
        ExFreePoolWithTag(P, 0);
        goto LABEL_75;
      }
      IppIncreaseReassemblySize(v7 + 22352, v26, *(unsigned __int16 *)(v26 + 136), *(unsigned __int16 *)(v26 + 136));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v6 + 32),
        (unsigned int)(*(_DWORD *)(v6 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        *(_QWORD *)(v26 + 128),
        *(unsigned __int16 *)(v26 + 136),
        &v61);
      v49 = *(_WORD *)(a1 + 290);
    }
    else
    {
      v49 = 6;
    }
    *(_WORD *)(v26 + 188) = v49;
    *(_QWORD *)(v26 + 144) = **(_QWORD **)(a1 + 280);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v6 + 32), *(unsigned int *)(v6 + 40), v65, *(unsigned int *)(v6 + 24), &v61);
  IppReassemblyInsertFragment(v26, v45, (__int64)P);
  IppIncreaseReassemblySize(v7 + 22352, v26, *(_DWORD *)(v6 + 24) + 256, *(_DWORD *)(v6 + 24));
  LOBYTE(v50) = v25;
  if ( *(unsigned __int16 *)(v26 + 84) == *(_DWORD *)(v26 + 140) )
    Ipv6pReassembleDatagram(a1, v26, v50);
  else
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v7 + 22352), v26, v25);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_109:
  *(_DWORD *)(a1 + 44) = 59;
}
