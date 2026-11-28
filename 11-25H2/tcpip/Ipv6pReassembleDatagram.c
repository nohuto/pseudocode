/*
 * XREFs of Ipv6pReassembleDatagram @ 0x14019868C
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppRemoveFromReassemblySet @ 0x140047444 (IppRemoveFromReassemblySet.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppDeleteFromReassemblySet @ 0x1400F9184 (IppDeleteFromReassemblySet.c)
 *     IppReassembleEcnField @ 0x140101E74 (IppReassembleEcnField.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x140107240 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IppReceiveHeaders @ 0x14010FA08 (IppReceiveHeaders.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013476C (McTemplateK0qq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14014054C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401427BC (Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

void __fastcall Ipv6pReassembleDatagram(__int64 a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  ULONG v6; // edi
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 LockArray_high; // rsi
  __int64 v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // r8
  __int64 v15; // r13
  _OWORD *v16; // rdi
  int v17; // eax
  __int64 *i; // r14
  int v19; // eax
  __int64 v20; // rax
  _QWORD *v21; // rbx
  _DEVICE_OBJECT *v22; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v25; // [rsp+20h] [rbp-68h]
  __int64 v26; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+30h] [rbp-58h]
  _OWORD *DataBuffer; // [rsp+38h] [rbp-50h]
  __int64 v29; // [rsp+40h] [rbp-48h] BYREF
  int v30; // [rsp+48h] [rbp-40h]
  int v31; // [rsp+4Ch] [rbp-3Ch]
  unsigned int v33; // [rsp+98h] [rbp+10h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v33 = v3 + *(_DWORD *)(a2 + 140);
  v6 = v3 + 40;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v8 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 896) + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 20264) + (LockArray_high << 8);
  v27 = v10;
  if ( v33 <= 0xFFFF )
  {
    if ( *(unsigned __int16 *)(a2 + 188) > v6 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Next header offset is larger than Reassembly buffer size.");
    if ( *(unsigned __int16 *)(a2 + 188) > v6 )
      goto LABEL_7;
    v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
    v13 = v12;
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 8);
      if ( NetioRetreatNetBuffer((struct _NET_BUFFER *)v15, v6, 0) >= 0 )
      {
        DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v15, v6, 0LL, 1u, 0);
        v16 = IppCopyPacket(a1);
        if ( v16 )
        {
          *(_WORD *)(a2 + 148) = __ROR2__(v33, 8);
          *DataBuffer = *(_OWORD *)(a2 + 144);
          DataBuffer[1] = *(_OWORD *)(a2 + 160);
          *((_QWORD *)DataBuffer + 4) = *(_QWORD *)(a2 + 176);
          memmove((char *)DataBuffer + 40, *(const void **)(a2 + 128), *(unsigned __int16 *)(a2 + 136));
          *((_BYTE *)DataBuffer + *(unsigned __int16 *)(a2 + 188)) = *(_BYTE *)(a2 + 190);
          v17 = IppReassembleEcnField(a2);
          *(_DWORD *)(a2 + 144) |= v17 << 12;
          *(_DWORD *)(v15 + 92) ^= ((unsigned __int8)v17 ^ (unsigned __int8)*(_DWORD *)(v15 + 92)) & 3;
          *((_DWORD *)v16 + 79) = *(_DWORD *)(a2 + 216);
          LOBYTE(v17) = *(_BYTE *)(a2 + 220);
          *((_BYTE *)v16 + 184) |= 8u;
          *((_BYTE *)v16 + 312) = v17;
          *((_QWORD *)v16 + 1) = v13;
          *((_QWORD *)v16 + 35) = DataBuffer;
          if ( *((_OWORD **)v16 + 31) != (_OWORD *)((char *)v16 + 232) )
            *((_QWORD *)v16 + 31) = (char *)DataBuffer + 24;
          *((_QWORD *)v16 + 33) = (char *)DataBuffer + 8;
          IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22352), a2, a3);
          for ( i = *(__int64 **)(a2 + 96); i; i = (__int64 *)*i )
            NetioExpandNetBuffer(v15, i + 2, *((unsigned int *)i + 14));
          if ( *(_DWORD *)(v15 + 24) <= v33 + 40 )
          {
            v10 = v27;
            ++*(_DWORD *)(v27 + 4);
            ++*(_DWORD *)(v11 + 144);
            v19 = IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v13);
            if ( v19 >= 0 )
            {
              if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
                && (byte_1402338AD & 0x20) != 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_IP_REASSEMBLY_WFP,
                  &MICROSOFT_TCPIP_PROVIDER,
                  0,
                  *(_DWORD *)(v7 + 8),
                  23);
              }
              *(_QWORD *)(v13 + 272) = *(unsigned int *)(a2 + 200);
              if ( (*(_BYTE *)(a1 + 184) & 8) == 0 )
              {
                IppReceiveHeaders(*(_QWORD *)(*((_QWORD *)v16 + 25) + 40LL), v16);
                return;
              }
              v31 = 0;
              v30 = 0;
              v29 = 1LL;
              v20 = ExAllocatePool3(64LL, 16LL, 1769435209LL, &v29, 1);
              v21 = (_QWORD *)v20;
              if ( v20 )
              {
                v22 = IppDeviceObject;
                *(_QWORD *)(v20 + 8) = v16;
                WorkItem = IoAllocateWorkItem(v22);
                *v21 = WorkItem;
                if ( WorkItem )
                {
                  IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)IppReassembledReceive, DelayedWorkQueue, v21);
                  return;
                }
                IppCompleteAndFreePacketList(v16, 0);
                ExFreePoolWithTag(v21, 0);
              }
              else
              {
                IppCompleteAndFreePacketList(v16, 0);
              }
              goto LABEL_36;
            }
            if ( (byte_1402338AD & 0x40) != 0 )
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v7 + 8),
                23,
                v19);
          }
          else
          {
            if ( (byte_1402338AD & 0x40) != 0 )
            {
              LODWORD(v26) = 23;
              McTemplateK0qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v7 + 8),
                v26);
            }
            v10 = v27;
          }
          IppCompleteAndFreePacketList(v16, 0);
          goto LABEL_38;
        }
      }
      IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22352), a2, a3);
      NetioDereferenceNetBufferList(v13, 0LL);
      v10 = v27;
    }
    else
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22352), a2, a3);
    }
LABEL_36:
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv6 reassembly structures (IPNG)");
    goto LABEL_38;
  }
  if ( (byte_1402338AD & 0x40) != 0 )
  {
    LODWORD(v25) = 23;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v7 + 8),
      v25);
  }
LABEL_7:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22352), a2, a3);
LABEL_38:
  ++*(_DWORD *)(v10 + 8);
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
    ++*(_QWORD *)(v11 + 152);
  else
    ++*(_DWORD *)(v11 + 148);
}
