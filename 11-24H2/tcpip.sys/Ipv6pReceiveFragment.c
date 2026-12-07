/*
 * XREFs of Ipv6pReceiveFragment
 * Callers:
 *     Ipv6pReceiveFragmentList
 * Callees:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppCheckReassemblyQuota
 *     IppCreateInReassemblySet
 *     IppDeleteFromReassemblySet
 *     IppFindNlExtensionHeaderClient
 *     IppFindNlFinalHeaderClient
 *     IppIncreaseReassemblySize
 *     IppInspectFragmentIn
 *     IppReassemblyFindLocation
 *     IppReassemblyInsertFragment
 *     IppSendError
 *     IPsecVerifyFragment
 *     Ipv6pFragmentLookup
 *     Ipv6pReassembleDatagram
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v1; // r15
  bool v2; // zf
  __int64 v4; // r14
  __int64 v5; // rsi
  unsigned int LockArray_high; // eax
  _DWORD *v7; // rbx
  unsigned __int64 v8; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  _WORD *DataBuffer; // rax
  unsigned __int8 *v11; // rbx
  bool v12; // cf
  __int16 v13; // ax
  unsigned __int16 v14; // r12
  __int16 v15; // r15
  int v16; // eax
  char v17; // r15
  char v18; // r9
  int v19; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  KIRQL v21; // r15
  KSPIN_LOCK *v22; // rbx
  __int64 v23; // r8
  PVOID v24; // r10
  __int64 *v25; // r9
  unsigned int v26; // edx
  int v27; // ecx
  int v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // edx
  unsigned int v31; // eax
  unsigned __int64 v32; // rax
  SIZE_T v33; // rdx
  char *v34; // rax
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // r10
  __int64 v39; // r10
  _WORD *v40; // rcx
  __int64 *v41; // r12
  __int16 v42; // ax
  PVOID v43; // rax
  __int64 v44; // r8
  __int16 v45; // cx
  int v46; // eax
  __int64 v47; // rax
  int v48; // [rsp+28h] [rbp-71h]
  int v49; // [rsp+28h] [rbp-71h]
  int v50; // [rsp+28h] [rbp-71h]
  _DWORD *v51; // [rsp+60h] [rbp-39h]
  _WORD *v52; // [rsp+68h] [rbp-31h]
  __int64 v53; // [rsp+70h] [rbp-29h]
  _DWORD *v54; // [rsp+78h] [rbp-21h] BYREF
  PVOID P; // [rsp+80h] [rbp-19h]
  __int64 v56; // [rsp+88h] [rbp-11h] BYREF
  __int64 *Location; // [rsp+90h] [rbp-9h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+98h] [rbp-1h] BYREF
  KIRQL NewIrql; // [rsp+100h] [rbp+67h] BYREF
  __int64 v60; // [rsp+108h] [rbp+6Fh] BYREF
  int v61; // [rsp+110h] [rbp+77h] BYREF
  ULONG v62; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v2 = (*(_BYTE *)(a1 + 184) & 4) == 0;
  P = (PVOID)v1;
  NewIrql = 0;
  v4 = *(_QWORD *)(v1 + 8);
  v56 = 0LL;
  ExtendedParameters = 0LL;
  LODWORD(v60) = 18;
  if ( !v2 )
  {
    *(_DWORD *)(v1 + 140) = -1073741250;
    return;
  }
  v53 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v5 = *(_QWORD *)(*(_QWORD *)v53 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(_DWORD **)(*(_QWORD *)(v53 + 896) + 8LL * LockArray_high);
  v8 = *(_QWORD *)(v5 + 20264) + ((unsigned __int64)LockArray_high << 8);
  v51 = v7;
  ++*v7;
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    ++*(_QWORD *)(v8 + 136);
  }
  else
  {
    ++*(_DWORD *)(v8 + 132);
  }
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 && !*(_BYTE *)(v5 + 19727) )
  {
    LODWORD(v60) = 16;
    goto LABEL_76;
  }
  if ( (*(_BYTE *)(a1 + 185) & 4) != 0 )
  {
    v48 = _byteswap_ulong(*(_DWORD *)(a1 + 48));
    LODWORD(v60) = 15;
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, v48, 0);
    goto LABEL_76;
  }
  DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v4, 8u, 0LL, 1u, 0);
  v52 = DataBuffer;
  v11 = (unsigned __int8 *)DataBuffer;
  if ( !DataBuffer )
  {
    v12 = *(_DWORD *)(v4 + 24) < 8u;
    LODWORD(v60) = 3;
    if ( v12 )
    {
LABEL_16:
      v49 = 0x4000000;
LABEL_17:
      IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, v49, 0);
    }
LABEL_75:
    v7 = v51;
LABEL_76:
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    {
      v36 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    }
    else
    {
      v36 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v36 )
    {
      ++v7[2];
      ++*(_DWORD *)(v8 + 148);
    }
    goto LABEL_99;
  }
  if ( !*(_BYTE *)DataBuffer )
  {
    v50 = _byteswap_ulong(*(_DWORD *)(a1 + 48));
    LODWORD(v60) = 7;
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 1, v50, 0);
    goto LABEL_75;
  }
  v13 = DataBuffer[1];
  v14 = __ROR2__(v13 & 0xF8FF, 8);
  if ( !*(_DWORD *)(v5 + 22460) && (v14 || (v13 & 0x100) != 0) )
  {
    LODWORD(v60) = 1;
LABEL_25:
    v7 = v51;
    goto LABEL_76;
  }
  if ( (int)IppInspectFragmentIn(
              41,
              *(unsigned int **)(a1 + 264),
              *(_QWORD *)(a1 + 216),
              *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL),
              *(_BYTE *)(a1 + 16) & 1,
              *(_DWORD *)(a1 + 48),
              *((_DWORD *)v11 + 1),
              v14,
              *(_DWORD *)(v4 + 24) - 8,
              v1) >= 1 )
  {
    LODWORD(v60) = 2;
    goto LABEL_25;
  }
  v15 = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer((_NET_BUFFER *)v4, 8u);
  *(_DWORD *)(a1 + 48) += 8;
  if ( !v14 )
  {
    if ( !_bittest16((const signed __int16 *)v11 + 1, 8u) )
    {
      *(_WORD *)(a1 + 290) = v15;
      *(_BYTE *)(a1 + 187) |= 1u;
      ++v51[1];
      ++*(_DWORD *)(v8 + 144);
      *(_DWORD *)(a1 + 44) = *v11;
      return;
    }
    v16 = *v11;
    v62 = 0;
    v54 = 0LL;
    v17 = 0;
    v61 = v16;
    if ( (int)NetioPhSkipAllIpv6Options(v4, 0LL, (__int64)&v61, (__int64)&v62) >= 0 )
    {
      if ( (unsigned int)(v61 - 50) <= 1 )
      {
        IppFindNlExtensionHeaderClient(v5, v61, (__int64)P, &v54);
        v18 = 1;
      }
      else
      {
        IppFindNlFinalHeaderClient(v5, v61, &v54);
      }
      if ( v54 && *v54 > *(_DWORD *)(v4 + 24) )
      {
        v17 = v18;
      }
    }
    if ( NetioRetreatNetBuffer((_NET_BUFFER *)v4, v62, 0) < 0 )
    {
      __int2c();
    }
    if ( v17 )
    {
      LODWORD(v60) = 17;
      IppSendError(0, (__int64)&Ipv6Global, a1, 4, 3, 0, 0);
LABEL_99:
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      {
        v46 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      }
      else
      {
        v46 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v46 )
      {
        ++v51[2];
        ++*(_QWORD *)(v8 + 152);
      }
      if ( (unk_1402339CE & 0x10) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_DROP,
          &MICROSOFT_TCPIP_PROVIDER,
          v60,
          2,
          *(_DWORD *)(v53 + 8));
      }
      v47 = *(_QWORD *)(a1 + 8);
      if ( v47 )
      {
        *(_DWORD *)(v47 + 140) = -1073741285;
      }
      goto LABEL_108;
    }
  }
  v19 = *((_DWORD *)v11 + 1);
  Location = *(__int64 **)(a1 + 280);
  v20 = Ipv6pFragmentLookup((__int64 *)v53, v19, Location, &NewIrql);
  v21 = NewIrql;
  v22 = (KSPIN_LOCK *)v20;
  if ( v20 )
  {
    if ( LODWORD(v20[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
    {
      LODWORD(v20[8].Linkage.Blink) = 0;
    }
  }
  else
  {
    v22 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v5 + 22352),
            *(void **)(a1 + 280),
            (__int64 *)v53,
            *((_DWORD *)v52 + 1),
            NewIrql);
    if ( !v22 )
    {
      LODWORD(v60) = 3;
      if ( unk_1402339C3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v23,
          L"IPv6 reassembly structure (IPNG)");
      }
      goto LABEL_75;
    }
    *((_DWORD *)v22 + 50) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments((__int64)P, v22[26]) < 0 && (unk_1402339CD & 0x20) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      *(_DWORD *)(v53 + 8),
      23);
  }
  v24 = P;
  v25 = Location;
  v26 = *((_DWORD *)v22 + 46) | *((_DWORD *)P + 34) & 0xFFF00003;
  *((_DWORD *)v22 + 46) = v26;
  *((_DWORD *)v22 + 46) = v26 | (1 << ((*(_DWORD *)v25 >> 12) & 3));
  if ( *(_DWORD *)(v4 + 24) + (unsigned int)v14 > 0xFFFF )
  {
    LODWORD(v60) = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
    v49 = _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6);
    goto LABEL_17;
  }
  if ( (int)IPsecVerifyFragment(
              (void **)v22 + 24,
              (__int64)v24,
              *(_DWORD *)(v5 + 24),
              (unsigned int *)v25 + 2,
              (unsigned int *)v25 + 6) < 0 )
  {
    LODWORD(v60) = 8;
LABEL_56:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
    goto LABEL_99;
  }
  v27 = *(_DWORD *)(v4 + 24);
  if ( !v27 && (v14 || (v52[1] & 0x100) != 0) )
  {
    LODWORD(v60) = 9;
    goto LABEL_56;
  }
  if ( (v52[1] & 0x100) != 0 )
  {
    if ( (v27 & 7) != 0 )
    {
      LODWORD(v60) = 6;
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
      goto LABEL_16;
    }
    v30 = *((_DWORD *)v22 + 35);
    if ( v30 == -1 )
    {
      goto LABEL_68;
    }
    v31 = v27 + v14;
    goto LABEL_67;
  }
  v28 = *((_DWORD *)v22 + 35);
  if ( v28 == -1 )
  {
    v29 = *((unsigned __int16 *)v22 + 42);
    v30 = v27 + v14;
    *((_DWORD *)v22 + 35) = v30;
    if ( v29 > v30 )
    {
      goto LABEL_82;
    }
    v31 = *((unsigned __int16 *)v22 + 43);
LABEL_67:
    if ( v31 <= v30 )
    {
      goto LABEL_68;
    }
LABEL_82:
    LODWORD(v60) = 11;
    goto LABEL_56;
  }
  if ( v27 + v14 != v28 )
  {
    LODWORD(v60) = 10;
    goto LABEL_56;
  }
LABEL_68:
  Location = IppReassemblyFindLocation(v5, (__int64)v22, v14, *(_WORD *)(v4 + 24), v21, &v60);
  if ( !Location )
  {
    goto LABEL_99;
  }
  v60 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v4 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v32 = v60 + 16;
  if ( (unsigned __int64)v60 >= 0xFFFFFFFFFFFFFFF0uLL || (v33 = v32 + *(unsigned int *)(v4 + 24), v33 < v32) )
  {
LABEL_74:
    LODWORD(v60) = 3;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
    goto LABEL_75;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v34 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v33, 'erPI', &ExtendedParameters, 1u);
  P = v34;
  if ( !v34 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v35,
        L"shim for IPv6 reassembly (IPNG)");
    }
    goto LABEL_74;
  }
  v37 = *(unsigned int *)(v4 + 24);
  v38 = v60 + 16;
  *((_WORD *)v34 + 13) = 0;
  v39 = (__int64)&v34[v38];
  *((_DWORD *)v34 + 14) = v37;
  v60 = v39;
  *((_QWORD *)v34 + 2) = 0LL;
  *((_DWORD *)v34 + 15) = v39 & 0xFFF;
  *((_WORD *)v34 + 12) = 8 * ((((unsigned __int64)(v39 & 0xFFF) + v37 + 4095) >> 12) + 6);
  *((_QWORD *)v34 + 6) = v39 & 0xFFFFFFFFFFFFF000uLL;
  MmBuildMdlForNonPagedPool((PMDL)(v34 + 16));
  v40 = P;
  *((_WORD *)P + 4) = *(_WORD *)(v4 + 24);
  v40[5] = v14;
  v41 = Location;
  *(_QWORD *)v40 = 0LL;
  if ( v41 == (__int64 *)(v22 + 12) )
  {
    *((_BYTE *)v22 + 190) = *(_BYTE *)v52;
    *((_DWORD *)v22 + 54) = *(_DWORD *)(a1 + 316);
    *((_BYTE *)v22 + 220) = *(_BYTE *)(a1 + 312);
    v42 = *(_WORD *)(a1 + 48) - 48;
    *((_WORD *)v22 + 68) = v42;
    if ( v42 )
    {
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v43 = ExAllocatePool3(POOL_FLAG_NON_PAGED, *((unsigned __int16 *)v22 + 68), 'erPI', &ExtendedParameters, 1u);
      v22[16] = (KSPIN_LOCK)v43;
      if ( !v43 )
      {
        LODWORD(v60) = 3;
        if ( unk_1402339C3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v44,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        }
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
        ExFreePoolWithTag(P, 0);
        goto LABEL_75;
      }
      IppIncreaseReassemblySize(
        v5 + 22352,
        (__int64)v22,
        *((unsigned __int16 *)v22 + 68),
        *((unsigned __int16 *)v22 + 68));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v4 + 32),
        (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        v22[16],
        *((unsigned __int16 *)v22 + 68),
        (__int64)&v56);
      v45 = *(_WORD *)(a1 + 290);
    }
    else
    {
      v45 = 6;
    }
    *((_WORD *)v22 + 94) = v45;
    v22[18] = **(_QWORD **)(a1 + 280);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), v60, *(unsigned int *)(v4 + 24), (__int64)&v56);
  IppReassemblyInsertFragment((__int64)v22, v41, (__int64)P);
  IppIncreaseReassemblySize(v5 + 22352, (__int64)v22, *(_DWORD *)(v4 + 24) + 256, *(_DWORD *)(v4 + 24));
  if ( *((unsigned __int16 *)v22 + 42) == *((_DWORD *)v22 + 35) )
  {
    Ipv6pReassembleDatagram(a1, (__int64)v22, v21);
  }
  else
  {
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v5 + 22352), (__int64)v22, v21);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_108:
  *(_DWORD *)(a1 + 44) = 59;
}
