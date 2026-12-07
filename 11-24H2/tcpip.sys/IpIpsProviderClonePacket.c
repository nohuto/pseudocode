/*
 * XREFs of IpIpsProviderClonePacket
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IpIpsAcquireClientRundownProtection
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_S
 *     WPP_SF_Sdd
 *     WPP_SF_Sddd
 *     WPP_SF_Sdddd
 */

void __fastcall IpIpsProviderClonePacket(
        __int64 a1,
        __int64 a2,
        _NET_BUFFER_LIST *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        unsigned int a7,
        _NET_BUFFER_LIST **a8)
{
  __int64 v8; // rbx
  NET_BUFFER *FirstNetBuffer; // r14
  __int64 v10; // rdi
  _NET_BUFFER_LIST **v11; // r12
  PVOID v13; // rax
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  _NET_BUFFER_LIST *v17; // rbp
  char v18; // r15
  NET_BUFFER *v19; // r13
  NET_BUFFER *v20; // rcx
  __int64 DataLength; // r12
  __int64 DataOffset; // r14
  unsigned int v23; // eax
  unsigned int v24; // ecx
  MDL *v25; // rax
  __int64 v26; // r8
  PVOID MappedSystemVa; // rax
  ULONG v28; // eax
  WPP_TRACE_CONTROL_BLOCK *v29; // rcx
  unsigned __int16 v30; // dx
  NET_BUFFER *v31; // [rsp+40h] [rbp-58h]
  PVOID v32; // [rsp+48h] [rbp-50h]
  void *v33; // [rsp+50h] [rbp-48h]
  ULONG BufferSize; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+20h]

  v36 = a4;
  v8 = (__int64)a3;
  FirstNetBuffer = a3->FirstNetBuffer;
  v10 = 0LL;
  v11 = a8;
  v32 = a3->NetBufferListInfo[22];
  v13 = a3->NetBufferListInfo[17];
  v31 = FirstNetBuffer;
  *a8 = 0LL;
  v33 = v13;
  CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 104), 0LL, 2u);
  v17 = CloneNetBufferList;
  if ( CloneNetBufferList )
  {
    v18 = a5;
    v19 = CloneNetBufferList->FirstNetBuffer;
    if ( (a5 & 1) != 0 )
    {
      DataLength = FirstNetBuffer->DataLength;
      DataOffset = FirstNetBuffer->DataOffset;
      v35 = 0LL;
      v23 = DataOffset + DataLength;
      if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset )
      {
        BufferSize = -1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          WPP_SF_Sdd(WPP_GLOBAL_Control->Logger, v15, v16, (const wchar_t *)(a1 + 28), DataOffset, DataLength);
        }
        goto LABEL_40;
      }
      v24 = v23 + a6;
      if ( v23 + a6 < v23 )
      {
        BufferSize = -1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          WPP_SF_Sddd(WPP_GLOBAL_Control->Logger, a6, v16, (const wchar_t *)(a1 + 28), DataOffset, DataLength, a6);
        }
        goto LABEL_40;
      }
      if ( v24 + a7 < v24 )
      {
        BufferSize = -1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          WPP_SF_Sdddd(
            WPP_GLOBAL_Control->Logger,
            a6,
            a7,
            (const wchar_t *)(a1 + 28),
            DataOffset,
            DataLength,
            a6,
            a7,
            v31);
        }
        goto LABEL_40;
      }
      BufferSize = v24 + a7;
      v25 = NetioAllocateMdl(&BufferSize);
      v10 = (__int64)v25;
      if ( !v25 )
      {
        if ( unk_1402339C3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v26,
            L"IPS MDL (IPNG)");
        }
        goto LABEL_40;
      }
      if ( (v25->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = v25->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v25, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      RtlCopyMdlToBuffer(
        (__int64)v31->MdlChain,
        DataOffset,
        (__int64)MappedSystemVa + DataOffset + a6,
        DataLength,
        (__int64)&v35);
      if ( v35 != DataLength )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
        {
          goto LABEL_40;
        }
        v30 = 55;
LABEL_39:
        WPP_SF_S(
          v29->Logger,
          v30,
          (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
          (const wchar_t *)(a1 + 28));
LABEL_40:
        NdisFreeCloneNetBufferList(v17, 2u);
        if ( v10 )
        {
          NetioFreeMdl(v10);
        }
        return;
      }
      v17->Flags |= 0x10000000u;
      v28 = DataOffset + a6;
      v19->DataLength = DataLength;
      v11 = a8;
      v8 = 0LL;
      v19->DataOffset = v28;
      v19->CurrentMdlOffset = v28;
      v19->MdlChain = (MDL *)v10;
      v19->Link.Region = v10;
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      NetioInitializeNetBufferListContextPrimitive((__int64)v17, v8, (__int64)IppIpsProviderNblCompletionRoutine, v36);
      v20 = v17->FirstNetBuffer;
      v17->NetBufferListInfo[22] = v32;
      v17->NetBufferListInfo[17] = v33;
      v17->ParentNetBufferList = (NET_BUFFER_LIST *)v8;
      HIDWORD(v20->ProtocolReserved[1]) = (HIDWORD(v20->ProtocolReserved[1]) | 0x10) ^ ((BYTE4(v20->ProtocolReserved[1]) | 0x10) ^ (unsigned __int8)(32 * v18)) & 0x20;
      v19->ProtocolReserved[2] = (PVOID)a1;
      *v11 = v17;
      return;
    }
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
    {
      goto LABEL_40;
    }
    v30 = 56;
    goto LABEL_39;
  }
  if ( unk_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v16,
      L"IPS clone NBL (IPNG)");
  }
}
