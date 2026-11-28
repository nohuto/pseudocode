/*
 * XREFs of IppEnsureContiguousHeaders @ 0x140003300
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1400D14E8 (IppCopyNetBufferListInfo.c)
 */

__int64 __fastcall IppEnsureContiguousHeaders(
        __int64 *a1,
        __int64 a2,
        struct _NET_BUFFER **a3,
        unsigned int a4,
        unsigned int a5,
        ULONG DataOffsetDelta,
        char **a7,
        char **a8)
{
  unsigned int v8; // ebp
  int v9; // r12d
  __int64 v10; // r13
  ULONG v14; // ebx
  struct _NET_BUFFER *v15; // rcx
  ULONG v16; // edx
  ULONG CurrentMdlOffset; // eax
  NDIS_STATUS v18; // r15d
  struct _NET_BUFFER *v19; // r10
  PMDL CurrentMdl; // r11
  __int64 v21; // rdx
  ULONG v22; // eax
  char *MappedSystemVa; // rax
  ULONG v24; // ecx
  struct _NET_BUFFER *v25; // rbx
  PMDL v26; // rcx
  char *v27; // rax
  char *v28; // rcx
  char **v29; // rax
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r11
  struct _NET_BUFFER *v35; // rax
  struct _NET_BUFFER *Alignment; // r14
  struct _NET_BUFFER *v37; // rbx
  PMDL v38; // rcx
  char *v39; // rax
  char *v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rcx
  char *v43; // rax
  unsigned int v44; // ebx
  struct _NET_BUFFER *v45; // rbp
  PMDL v46; // rcx
  char *v47; // rax
  __int64 DataOffset; // rdx
  char *v49; // r8
  PMDL MdlChain; // rcx
  ULONG *p_CurrentMdlOffset; // [rsp+78h] [rbp+10h] BYREF
  __int64 v52; // [rsp+80h] [rbp+18h]

  v8 = a5;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 8);
  if ( a5 && a1 == &Ipv6Global )
    v9 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(a2 + 52);
  v14 = DataOffsetDelta;
  v15 = *a3;
  v16 = a4 + DataOffsetDelta;
  CurrentMdlOffset = (*a3)->CurrentMdlOffset;
  if ( CurrentMdlOffset < a4 + DataOffsetDelta )
  {
    v18 = NdisRetreatNetBufferDataStart(v15, v16, 0, NetioAllocateMdl);
    if ( v18 < 0 )
    {
      if ( byte_1402339C3 >= 0 )
        return (unsigned int)v18;
      goto LABEL_18;
    }
  }
  else
  {
    v15->DataOffset -= v16;
    v15->DataLength += v16;
    v15->CurrentMdlOffset = CurrentMdlOffset - v16;
    v18 = 0;
  }
  v19 = *a3;
  p_CurrentMdlOffset = &(*a3)->CurrentMdlOffset;
  DataOffsetDelta = v8 + v9 + a4;
  CurrentMdl = v19->CurrentMdl;
  v21 = DataOffsetDelta + v14;
  v22 = *p_CurrentMdlOffset;
  a5 = v21;
  if ( CurrentMdl->ByteCount - v22 >= (unsigned int)v21 )
  {
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v19 = *a3;
      v21 = a5;
    }
    if ( &MappedSystemVa[*p_CurrentMdlOffset] )
    {
      if ( v14 )
      {
        v24 = v14 + v19->CurrentMdlOffset;
        if ( v24 >= *(_DWORD *)(v19->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v19, v14, 0, 0LL);
        }
        else
        {
          v19->DataOffset += v14;
          v19->DataLength -= v14;
          v19->CurrentMdlOffset = v24;
        }
      }
      v25 = *a3;
      v26 = (*a3)->CurrentMdl;
      if ( (v26->MdlFlags & 5) != 0 )
        v27 = (char *)v26->MappedSystemVa;
      else
        v27 = (char *)MmMapLockedPagesSpecifyCache(v26, 0, MmCached, 0LL, 0, 0x40000000u);
      v28 = &v27[v25->CurrentMdlOffset];
      v29 = a7;
LABEL_14:
      *v29 = v28;
      return (unsigned int)v18;
    }
  }
  NetioAdvanceNetBuffer(v19, v21);
  v32 = NetioAllocateAndReferenceCloneNetBufferList(v10, 0LL);
  v52 = v32;
  if ( v32 )
  {
    IppCopyNetBufferListInfo(v32, v10);
    *(_QWORD *)(a2 + 8) = v34;
    v35 = *(struct _NET_BUFFER **)(v34 + 8);
    Alignment = *(struct _NET_BUFFER **)(v10 + 8);
    while ( Alignment )
    {
      if ( *a3 == Alignment )
      {
        *a3 = v35;
        break;
      }
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v35 = (struct _NET_BUFFER *)v35->Link.Alignment;
    }
    NetioDereferenceNetBufferList(v10, 0LL);
    v18 = NetioRetreatNetBuffer(*a3, DataOffsetDelta, v14);
    if ( v18 >= 0 )
    {
      if ( v8 )
      {
        NetioAdvanceNetBuffer(*a3, a4);
        v44 = v9 + v8;
        NetioRetreatNetBuffer(Alignment, v9 + v8, 0LL);
        v45 = *a3;
        v46 = (*a3)->CurrentMdl;
        if ( (v46->MdlFlags & 5) != 0 )
          v47 = (char *)v46->MappedSystemVa;
        else
          v47 = (char *)MmMapLockedPagesSpecifyCache(v46, 0, MmCached, 0LL, 0, 0x40000000u);
        DataOffset = Alignment->DataOffset;
        v49 = &v47[v45->CurrentMdlOffset];
        MdlChain = Alignment->MdlChain;
        p_CurrentMdlOffset = 0LL;
        RtlCopyMdlToBuffer(MdlChain, DataOffset, v49, v44, &p_CurrentMdlOffset);
        NetioRetreatNetBuffer(*a3, a4, 0LL);
      }
      v37 = *a3;
      v38 = (*a3)->CurrentMdl;
      if ( (v38->MdlFlags & 5) != 0 )
        v39 = (char *)v38->MappedSystemVa;
      else
        v39 = (char *)MmMapLockedPagesSpecifyCache(v38, 0, MmCached, 0LL, 0, 0x40000000u);
      v40 = &v39[v37->CurrentMdlOffset];
      v41 = *(_QWORD *)(v52 + 8);
      *a7 = v40;
      v42 = *(_QWORD *)(v41 + 8);
      if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
        v43 = *(char **)(v42 + 24);
      else
        v43 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, 0x40000000u);
      v28 = &v43[*(unsigned int *)(v41 + 16)];
      v29 = a8;
      goto LABEL_14;
    }
    if ( byte_1402339C3 >= 0 )
      return (unsigned int)v18;
LABEL_18:
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v31,
      L"retreat contiguous header (IPNG)");
    return (unsigned int)v18;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v33,
      L"clone for contiguous header (IPNG)");
  return 3221225626LL;
}
