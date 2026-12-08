/*
 * XREFs of Ipv4pReassembleDatagram
 * Callers:
 *     Ipv4pReceiveFragment
 * Callees:
 *     Feature_2379990329__private_IsEnabledDeviceUsageNoInline
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppCompleteAndFreePacketList
 *     IppCopyPacket
 *     IppDeleteFromReassemblySet
 *     IppReassembleEcnField
 *     IppReceiveHeaders
 *     IppRemoveFromReassemblySet
 *     IPsecSetSecurityCtxtOnReassembledPkt
 *     Ipv4pFillPacketChecksum
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  unsigned int v5; // r10d
  ULONG v7; // esi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 LockArray_high; // rdi
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // r8
  __int64 v16; // r13
  _OWORD *v17; // rsi
  char v18; // al
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 **i; // r14
  __int64 v21; // r14
  int v22; // eax
  __int64 result; // rax
  int v24; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-58h]
  __int64 AlignOffseta; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  _DWORD *DataBuffer; // [rsp+30h] [rbp-48h]
  unsigned int v30; // [rsp+88h] [rbp+10h]
  __int64 v31; // [rsp+98h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v5 = v3 + *(_DWORD *)(a2 + 140);
  v7 = v3 + 20;
  v30 = v5 + 20;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v9 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = *(_QWORD *)(*(_QWORD *)(v8 + 896) + 8 * LockArray_high);
  v12 = *(_QWORD *)(v9 + 20264) + (LockArray_high << 8);
  v31 = v11;
  if ( v5 > 0xFFEB )
  {
    if ( (unk_1402338AD & 0x40) != 0 )
    {
      LODWORD(AlignOffset) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v8 + 8),
        AlignOffset);
    }
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v9 + 22352), a2, a3);
LABEL_36:
    v21 = v31;
    goto LABEL_37;
  }
  LOBYTE(v27) = 0;
  LODWORD(AlignOffset) = 0;
  v13 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
          (__int64)IppReassemblyNetBufferListsComplete,
          a2,
          0LL,
          0LL,
          AlignOffset,
          v27);
  v14 = v13;
  if ( !v13 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v9 + 22352), a2, a3);
    goto LABEL_34;
  }
  v16 = *(_QWORD *)(v13 + 8);
  if ( NetioRetreatNetBuffer((_NET_BUFFER *)v16, v7, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16, v7, 0LL, 1u, 0), (v17 = IppCopyPacket(a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 22352), a2, a3);
    NetioDereferenceNetBufferList(v14, 0LL);
LABEL_34:
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"IPv4 reassembly structures (IPNG)");
    }
    goto LABEL_36;
  }
  *(_WORD *)(a2 + 150) = 0;
  *(_WORD *)(a2 + 146) = __ROR2__(v30, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 144);
  DataBuffer[4] = *(_DWORD *)(a2 + 160);
  memmove(DataBuffer + 5, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  Ipv4pFillPacketChecksum((_NET_BUFFER *)v16);
  *(_DWORD *)(v16 + 92) ^= ((unsigned __int8)IppReassembleEcnField(a2) ^ (unsigned __int8)*(_DWORD *)(v16 + 92)) & 3;
  *((_DWORD *)v17 + 79) = *(_DWORD *)(a2 + 216);
  v18 = *(_BYTE *)(a2 + 220);
  *((_BYTE *)v17 + 184) |= 8u;
  *((_BYTE *)v17 + 312) = v18;
  *((_QWORD *)v17 + 1) = v14;
  *((_QWORD *)v17 + 35) = DataBuffer;
  if ( *((_OWORD **)v17 + 31) != (_OWORD *)((char *)v17 + 232) )
  {
    *((_QWORD *)v17 + 31) = DataBuffer + 4;
  }
  if ( (Feature_2379990329__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_2379990329__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_2379990329__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *((_QWORD *)v17 + 33) = *((_QWORD *)v17 + 35) + 12LL;
  }
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 22352), a2, a3);
  for ( i = *(__int64 ***)(a2 + 96); i; i = (__int64 **)*i )
  {
    NetioExpandNetBuffer(v16, (__int64)(i + 2), *((unsigned int *)i + 14));
  }
  if ( *(_DWORD *)(v16 + 24) > v30 )
  {
    if ( (unk_1402338AD & 0x40) != 0 )
    {
      LODWORD(AlignOffseta) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v8 + 8),
        AlignOffseta);
    }
    v21 = v31;
LABEL_23:
    IppCompleteAndFreePacketList(v17, 0);
LABEL_37:
    ++*(_DWORD *)(v21 + 8);
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    {
      v24 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    }
    else
    {
      v24 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v24 )
    {
      result = *(_QWORD *)(v12 + 152) + 1LL;
      *(_QWORD *)(v12 + 152) = result;
    }
    else
    {
      result = (unsigned int)(*(_DWORD *)(v12 + 148) + 1);
      *(_DWORD *)(v12 + 148) = result;
    }
    return result;
  }
  v21 = v31;
  ++*(_DWORD *)(v31 + 4);
  ++*(_DWORD *)(v12 + 144);
  v22 = IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v14);
  if ( v22 < 0 )
  {
    if ( (unk_1402338AD & 0x40) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v8 + 8),
        2,
        v22);
    }
    goto LABEL_23;
  }
  if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v14) < 0 && (unk_1402338AD & 0x20) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      0,
      *(_DWORD *)(v8 + 8),
      2);
  }
  *(_QWORD *)(v14 + 272) = *(unsigned int *)(a2 + 200);
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 )
  {
    KeBugCheck(0x4Fu);
  }
  return IppReceiveHeaders(*(_QWORD *)(*((_QWORD *)v17 + 25) + 40LL), v17);
}
