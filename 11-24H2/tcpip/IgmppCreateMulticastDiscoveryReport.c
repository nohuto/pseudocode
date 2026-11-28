/*
 * XREFs of IgmppCreateMulticastDiscoveryReport @ 0x140049C70
 * Callers:
 *     IppSendMulticastDiscoveryRecords @ 0x140047E50 (IppSendMulticastDiscoveryRecords.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioRestoreNetBuffer @ 0x140064B80 (NetioRestoreNetBuffer.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IgmppCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, const IN_ADDR *a3, __int64 a4)
{
  ULONG S_addr; // eax
  int v6; // ebp
  const IN_ADDR *v7; // rsi
  const IN_ADDR *v10; // r13
  __int64 NetBuffer; // rax
  __int64 v12; // r8
  struct _NET_BUFFER *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  IN_ADDR *v18; // rdi
  __int16 v19; // bp
  unsigned int v20; // r12d
  char *v21; // rcx
  unsigned int v22; // r12d
  ULONG v23; // eax
  __int64 result; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r8
  const IN_ADDR *v28; // rax
  char v29; // al

  S_addr = a3[2].S_un.S_addr;
  v6 = *(_DWORD *)(a1 + 752);
  v7 = a3;
  if ( S_addr == 7 )
  {
    v10 = a3 + 4;
  }
  else
  {
    v10 = &in4addr_allroutersonlink;
    if ( S_addr != 8 )
      v10 = &in4addr_alligmpv3routersonlink;
  }
  NetBuffer = NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v13 = (struct _NET_BUFFER *)NetBuffer;
  if ( NetBuffer )
  {
    v14 = *(_DWORD *)(NetBuffer + 16);
    if ( v14 < a2 )
    {
      if ( NdisRetreatNetBufferDataStart(v13, a2, *(unsigned __int16 *)(a1 + 130) + 20, NetioAllocateMdl) < 0 )
      {
        if ( byte_1402339C3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v25,
            L"retreat IGMP packet (IPNG)");
        goto LABEL_17;
      }
    }
    else
    {
      v13->DataOffset -= a2;
      v13->DataLength += a2;
      v13->CurrentMdlOffset = v14 - a2;
    }
    v15 = *(_QWORD *)a4;
    if ( *(_QWORD *)a4 )
    {
LABEL_7:
      v13->Link.Alignment = *(_QWORD *)(v15 + 8);
      *(_QWORD *)(v15 + 8) = v13;
      CurrentMdl = v13->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v18 = (IN_ADDR *)&MappedSystemVa[v13->CurrentMdlOffset];
      *(_QWORD *)&v18->S_un.S_un_b.s_b1 = 0LL;
      if ( v6 == 3 )
      {
        v19 = 0;
        v20 = 8;
        v18->S_un.S_un_b.s_b1 = 34;
        do
        {
          v21 = (char *)(&v18->S_un.S_un_b.s_b1 + v20);
          v22 = v20 + 8;
          ++v19;
          *(_QWORD *)v21 = 0LL;
          *v21 = v7[2].S_un.S_un_b.s_b1;
          *((_WORD *)v21 + 1) = __ROR2__(v7[3].S_un.S_un_w.s_w1, 8);
          *((IN_ADDR *)v21 + 1) = v7[4];
          memmove(&v18->S_un.S_un_b.s_b1 + v22, &v7[5], 4LL * v7[3].S_un.S_addr);
          v23 = v7[3].S_un.S_addr;
          v7 = *(const IN_ADDR **)&v7->S_un.S_un_b.s_b1;
          v20 = v22 + 4 * v23;
        }
        while ( v7 );
        v18[1].S_un.S_un_w.s_w2 = __ROR2__(v19, 8);
      }
      else
      {
        if ( v6 == 2 )
        {
          v28 = v18 + 1;
          if ( v7[2].S_un.S_addr != 7 )
            v28 = v10;
          v10 = v28;
          v29 = (v7[2].S_un.S_addr != 7) + 22;
        }
        else
        {
          v10 = v18 + 1;
          v29 = 18;
        }
        v18->S_un.S_un_b.s_b1 = v29;
        v18[1] = v7[4];
      }
      v18->S_un.S_un_w.s_w2 = NetioPhChecksumIpDatagramWithInitialChecksum(v13, v13->DataLength, 0LL);
      *(_WORD *)(a4 + 56) = 2;
      *(_DWORD *)(a4 + 160) = **(_DWORD **)a1;
      *(_DWORD *)(a4 + 104) = *(_DWORD *)(a1 + 8);
      *(SCOPE_ID *)(a4 + 136) = scopeid_unspecified;
      *(_QWORD *)(a4 + 24) = &IgmpSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 144) = v10;
      *(_WORD *)(a4 + 48) = -1;
      return result;
    }
    v26 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
    v15 = v26;
    if ( v26 )
    {
      *(_QWORD *)a4 = v26;
      goto LABEL_7;
    }
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v27,
        L"IGMP NBL (IPNG)");
    NetioRestoreNetBuffer(v13);
LABEL_17:
    NetioFreeNetBuffer(v13, 0LL);
    return 3221225626LL;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v12,
      L"IGMP packet (IPNG)");
  return 3221225626LL;
}
