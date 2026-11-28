/*
 * XREFs of Ipv4pReassembleDatagram @ 0x14019419C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1400FB498 (Ipv4pReceiveFragment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     Ipv4pFillPacketChecksum @ 0x140006690 (Ipv4pFillPacketChecksum.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppRemoveFromReassemblySet @ 0x1400473A4 (IppRemoveFromReassemblySet.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDeleteFromReassemblySet @ 0x1400F8EE4 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x140101BD4 (IppReassembleEcnField.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x140106FA0 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IppReceiveHeaders @ 0x14010F768 (IppReceiveHeaders.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1401345DC (McTemplateK0qq_EtwWriteTransfer.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x14014262C (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_2379990329__private_IsEnabledDeviceUsageNoInline @ 0x140194148 (Feature_2379990329__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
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
  __int64 *i; // r14
  __int64 v21; // r14
  int v22; // eax
  int v23; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-58h]
  __int64 AlignOffseta; // [rsp+20h] [rbp-58h]
  _DWORD *DataBuffer; // [rsp+30h] [rbp-48h]
  unsigned int v28; // [rsp+88h] [rbp+10h]
  __int64 v29; // [rsp+98h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v5 = v3 + *(_DWORD *)(a2 + 140);
  v7 = v3 + 20;
  v28 = v5 + 20;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v9 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = *(_QWORD *)(*(_QWORD *)(v8 + 896) + 8 * LockArray_high);
  v12 = *(_QWORD *)(v9 + 20264) + (LockArray_high << 8);
  v29 = v11;
  if ( v5 > 0xFFEB )
  {
    if ( (byte_1402339CD & 0x40) != 0 )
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
    v21 = v29;
    goto LABEL_37;
  }
  v13 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v14 = v13;
  if ( !v13 )
  {
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v9 + 22352), a2, a3);
    goto LABEL_34;
  }
  v16 = *(_QWORD *)(v13 + 8);
  if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v16, v7, 0) < 0
    || (DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v16, v7, 0LL, 1u, 0), (v17 = IppCopyPacket(a1)) == 0LL) )
  {
    IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 22352), a2, a3);
    NetioDereferenceNetBufferList(v14, 0LL);
LABEL_34:
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v15,
        L"IPv4 reassembly structures (IPNG)");
    goto LABEL_36;
  }
  *(_WORD *)(a2 + 150) = 0;
  *(_WORD *)(a2 + 146) = __ROR2__(v28, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 144);
  DataBuffer[4] = *(_DWORD *)(a2 + 160);
  memmove(DataBuffer + 5, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
  Ipv4pFillPacketChecksum(v16);
  *(_DWORD *)(v16 + 92) ^= ((unsigned __int8)IppReassembleEcnField(a2) ^ (unsigned __int8)*(_DWORD *)(v16 + 92)) & 3;
  *((_DWORD *)v17 + 79) = *(_DWORD *)(a2 + 216);
  v18 = *(_BYTE *)(a2 + 220);
  *((_BYTE *)v17 + 184) |= 8u;
  *((_BYTE *)v17 + 312) = v18;
  *((_QWORD *)v17 + 1) = v14;
  *((_QWORD *)v17 + 35) = DataBuffer;
  if ( *((_OWORD **)v17 + 31) != (_OWORD *)((char *)v17 + 232) )
    *((_QWORD *)v17 + 31) = DataBuffer + 4;
  if ( (Feature_2379990329__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_2379990329__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_2379990329__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
    *((_QWORD *)v17 + 33) = *((_QWORD *)v17 + 35) + 12LL;
  IppRemoveFromReassemblySet((PKSPIN_LOCK)(v9 + 22352), a2, a3);
  for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
    NetioExpandNetBuffer(v16, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v16 + 24) > v28 )
  {
    if ( (byte_1402339CD & 0x40) != 0 )
    {
      LODWORD(AlignOffseta) = 2;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v8 + 8),
        AlignOffseta);
    }
    v21 = v29;
LABEL_23:
    IppCompleteAndFreePacketList(v17, 0);
LABEL_37:
    ++*(_DWORD *)(v21 + 8);
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      v23 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    else
      v23 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    if ( v23 )
      ++*(_QWORD *)(v12 + 152);
    else
      ++*(_DWORD *)(v12 + 148);
    return;
  }
  v21 = v29;
  ++*(_DWORD *)(v29 + 4);
  ++*(_DWORD *)(v12 + 144);
  v22 = IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v14);
  if ( v22 < 0 )
  {
    if ( (byte_1402339CD & 0x40) != 0 )
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v8 + 8),
        2,
        v22);
    goto LABEL_23;
  }
  if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v14) < 0 && (byte_1402339CD & 0x20) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      0,
      *(_DWORD *)(v8 + 8),
      2);
  *(_QWORD *)(v14 + 272) = *(unsigned int *)(a2 + 200);
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 )
    KeBugCheck(0x4Fu);
  IppReceiveHeaders(*(_QWORD *)(*((_QWORD *)v17 + 25) + 40LL), v17);
}
