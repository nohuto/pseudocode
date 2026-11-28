/*
 * XREFs of IppCreateStrongClonePacket @ 0x14001DFF0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppCreateClonePacketForForwarding @ 0x140184A50 (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x14001E1A0 (IppCreateClonePacket.c)
 */

_QWORD *__fastcall IppCreateStrongClonePacket(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbp
  struct _NET_BUFFER *v4; // rcx
  ULONG v5; // edx
  __int64 ClonePacket; // rax
  struct _NET_BUFFER *v7; // rcx
  _QWORD *v8; // rdi
  unsigned int CurrentMdlOffset; // edx
  __int64 v10; // rsi
  struct _NET_BUFFER *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rsi
  __int64 v14; // rcx
  char *v15; // rax
  __int64 v17; // r8
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 60);
  v2 = *(_QWORD *)(a1 + 8);
  v18 = 0LL;
  v4 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( (_DWORD)v1 )
  {
    v5 = v1 + v4->CurrentMdlOffset;
    if ( v5 >= *(_DWORD *)(v4->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v4, v1, 0, 0LL);
    }
    else
    {
      v4->DataOffset += v1;
      v4->DataLength -= v1;
      v4->CurrentMdlOffset = v5;
    }
  }
  ClonePacket = IppCreateClonePacket(a1);
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  v8 = (_QWORD *)ClonePacket;
  CurrentMdlOffset = v7->CurrentMdlOffset;
  if ( CurrentMdlOffset < (unsigned int)v1 )
  {
    NdisRetreatNetBufferDataStart(v7, v1, 0, NetioAllocateMdl);
  }
  else
  {
    v7->DataOffset -= v1;
    v7->DataLength += v1;
    v7->CurrentMdlOffset = CurrentMdlOffset - v1;
  }
  if ( !v8 )
    return 0LL;
  v10 = v8[1];
  v11 = *(struct _NET_BUFFER **)(v10 + 8);
  v12 = v11->CurrentMdlOffset;
  if ( v12 >= (unsigned int)v1 )
  {
    v11->DataOffset -= v1;
    v11->DataLength += v1;
    v11->CurrentMdlOffset = v12 - v1;
LABEL_9:
    v13 = *(_QWORD *)(v10 + 8);
    v14 = *(_QWORD *)(v13 + 8);
    if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
      v15 = *(char **)(v14 + 24);
    else
      v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(v2 + 8) + 32LL),
      *(unsigned int *)(*(_QWORD *)(v2 + 8) + 40LL),
      &v15[*(unsigned int *)(v13 + 16)],
      v1,
      &v18);
    return v8;
  }
  if ( NdisRetreatNetBufferDataStart(v11, v1, 0, NetioAllocateMdl) >= 0 )
    goto LABEL_9;
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v17,
      L"retreat strong clone (IPNG)");
  IppCompleteAndFreePacketList(v8, 0);
  return 0LL;
}
