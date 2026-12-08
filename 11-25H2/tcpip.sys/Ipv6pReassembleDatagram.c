/*
 * XREFs of Ipv6pReassembleDatagram
 * Callers:
 *     Ipv6pReceiveFragment
 * Callees:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppCompleteAndFreePacketList
 *     IppCopyPacket
 *     IppDeleteFromReassemblySet
 *     IppReassembleEcnField
 *     IppReceiveHeaders
 *     IppRemoveFromReassemblySet
 *     IPsecSetSecurityCtxtOnReassembledPkt
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NetioRetreatNetBuffer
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
  __int64 **i; // r14
  int v19; // eax
  _IO_WORKITEM **v20; // rax
  _IO_WORKITEM **v21; // rbx
  _DEVICE_OBJECT *v22; // rcx
  _IO_WORKITEM *WorkItem; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 ExtendedParametersCount; // [rsp+20h] [rbp-68h]
  __int64 ExtendedParametersCounta; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+30h] [rbp-58h]
  _OWORD *DataBuffer; // [rsp+38h] [rbp-50h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v32; // [rsp+98h] [rbp+10h]

  v3 = *(unsigned __int16 *)(a2 + 136);
  v32 = v3 + *(_DWORD *)(a2 + 140);
  v6 = v3 + 40;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  v8 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(*(_QWORD *)(v7 + 896) + 8 * LockArray_high);
  v11 = *(_QWORD *)(v8 + 20264) + (LockArray_high << 8);
  v28 = v10;
  if ( v32 <= 0xFFFF )
  {
    if ( *(unsigned __int16 *)(a2 + 188) > v6 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Next header offset is larger than Reassembly buffer size.");
    }
    if ( *(unsigned __int16 *)(a2 + 188) > v6 )
    {
      goto LABEL_7;
    }
    LOBYTE(v27) = 0;
    LODWORD(ExtendedParametersCount) = 0;
    v12 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            (__int64)IppReassemblyNetBufferListsComplete,
            a2,
            0LL,
            0LL,
            ExtendedParametersCount,
            v27);
    v13 = v12;
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 8);
      if ( NetioRetreatNetBuffer((_NET_BUFFER *)v15, v6, 0) >= 0 )
      {
        DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v15, v6, 0LL, 1u, 0);
        v16 = IppCopyPacket(a1);
        if ( v16 )
        {
          *(_WORD *)(a2 + 148) = __ROR2__(v32, 8);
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
          {
            *((_QWORD *)v16 + 31) = (char *)DataBuffer + 24;
          }
          *((_QWORD *)v16 + 33) = (char *)DataBuffer + 8;
          IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22352), a2, a3);
          for ( i = *(__int64 ***)(a2 + 96); i; i = (__int64 **)*i )
          {
            NetioExpandNetBuffer(v15, (__int64)(i + 2), *((unsigned int *)i + 14));
          }
          if ( *(_DWORD *)(v15 + 24) <= v32 + 40 )
          {
            v10 = v28;
            ++*(_DWORD *)(v28 + 4);
            ++*(_DWORD *)(v11 + 144);
            v19 = IPsecSetSecurityCtxtOnReassembledPkt((__int64 *)(a2 + 192), v13);
            if ( v19 >= 0 )
            {
              if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v13) < 0
                && (unk_1402338AD & 0x20) != 0 )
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
              ExtendedParameters.Reserved2 = 0LL;
              ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
              v20 = (_IO_WORKITEM **)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x10uLL, 'iwpI', &ExtendedParameters, 1u);
              v21 = v20;
              if ( v20 )
              {
                v22 = IppDeviceObject;
                v20[1] = (_IO_WORKITEM *)v16;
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
            if ( (unk_1402338AD & 0x40) != 0 )
            {
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_IPSEC,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v7 + 8),
                23,
                v19);
            }
          }
          else
          {
            if ( (unk_1402338AD & 0x40) != 0 )
            {
              LODWORD(ExtendedParametersCounta) = 23;
              McTemplateK0qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v7 + 8),
                ExtendedParametersCounta);
            }
            v10 = v28;
          }
          IppCompleteAndFreePacketList(v16, 0);
          goto LABEL_38;
        }
      }
      IppRemoveFromReassemblySet((PKSPIN_LOCK)(v8 + 22352), a2, a3);
      NetioDereferenceNetBufferList(v13, 0LL);
      v10 = v28;
    }
    else
    {
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22352), a2, a3);
    }
LABEL_36:
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv6 reassembly structures (IPNG)");
    }
    goto LABEL_38;
  }
  if ( (unk_1402338AD & 0x40) != 0 )
  {
    LODWORD(ExtendedParametersCount) = 23;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_FAILURE_PKT_LEN,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v7 + 8),
      ExtendedParametersCount);
  }
LABEL_7:
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(v8 + 22352), a2, a3);
LABEL_38:
  ++*(_DWORD *)(v10 + 8);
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
    ++*(_QWORD *)(v11 + 152);
  }
  else
  {
    ++*(_DWORD *)(v11 + 148);
  }
}
