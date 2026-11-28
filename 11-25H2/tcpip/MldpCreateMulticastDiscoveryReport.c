/*
 * XREFs of MldpCreateMulticastDiscoveryReport @ 0x14004A700
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppFindLinkLocalUnicastAddress @ 0x14004AB30 (IppFindLinkLocalUnicastAddress.c)
 *     NetioRestoreNetBuffer @ 0x140064BC0 (NetioRestoreNetBuffer.c)
 *     LogIcmpSendDrop @ 0x1400D2930 (LogIcmpSendDrop.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1400D89E4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall MldpCreateMulticastDiscoveryReport(_DWORD **a1, ULONG a2, __int64 *a3, __int64 a4)
{
  int v5; // eax
  __int64 *v6; // r12
  __int16 v9; // r13
  IN6_ADDR *v10; // rbp
  __int64 v11; // r8
  struct _NET_BUFFER *v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // r8
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v19; // r15
  unsigned int v20; // esi
  char *v21; // rcx
  unsigned int v22; // esi
  int v23; // eax
  int v24; // ecx
  IN6_ADDR *v25; // rax
  __int64 v26; // rdx
  __int64 result; // rax
  unsigned int v28; // ebx
  int v29; // r15d
  __int64 LinkLocalUnicastAddress; // [rsp+A0h] [rbp+8h] BYREF
  struct _NET_BUFFER *NetBuffer; // [rsp+B0h] [rbp+18h]

  LODWORD(LinkLocalUnicastAddress) = *((_DWORD *)a1 + 188);
  v5 = *((_DWORD *)a3 + 2);
  v6 = a3;
  v9 = 0;
  if ( v5 == 7 )
  {
    v10 = (IN6_ADDR *)(a3 + 2);
  }
  else
  {
    v10 = (IN6_ADDR *)&in6addr_allroutersonlink;
    if ( v5 != 8 )
      v10 = (IN6_ADDR *)&in6addr_allmldv2routersonlink;
  }
  NetBuffer = (struct _NET_BUFFER *)NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v12 = NetBuffer;
  if ( NetBuffer )
  {
    if ( NetioRetreatNetBuffer(NetBuffer, a2, *(unsigned __int8 *)a1[6] + 40) < 0 )
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v13,
          L"MLD report packet retreat (IPNG)");
      v28 = -1073741670;
      LogIcmpSendDrop((int)&Ipv6Global, 131, 0, 35, -1073741670, **a1, 0LL, v10, (int)a1, 0, 0, -536853967);
      goto LABEL_24;
    }
    v14 = *(_QWORD *)a4;
    if ( !*(_QWORD *)a4 )
    {
      v15 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
      v14 = v15;
      if ( !v15 )
      {
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v16,
            L"MLD NBL (IPNG)");
        v28 = -1073741670;
        LogIcmpSendDrop((int)&Ipv6Global, 131, 0, 35, -1073741670, **a1, 0LL, v10, (int)a1, 0, 0, -536853966);
LABEL_31:
        NetioRestoreNetBuffer(v12);
LABEL_24:
        NetioFreeNetBuffer(v12, 0LL);
        return v28;
      }
      *(_QWORD *)a4 = v15;
    }
    v12->Link.Alignment = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = v12;
    CurrentMdl = v12->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = &MappedSystemVa[v12->CurrentMdlOffset];
    if ( (_DWORD)LinkLocalUnicastAddress == 3 )
    {
      *(_QWORD *)v19 = 0LL;
      v20 = 8;
      *v19 = -113;
      do
      {
        v21 = &v19[v20];
        v22 = v20 + 20;
        ++v9;
        *(_OWORD *)v21 = 0LL;
        *((_DWORD *)v21 + 4) = 0;
        *v21 = *((_BYTE *)v6 + 8);
        *((_WORD *)v21 + 1) = __ROR2__(*((_WORD *)v6 + 6), 8);
        *(_OWORD *)(v21 + 4) = *((_OWORD *)v6 + 1);
        memmove(&v19[v22], v6 + 4, 16LL * *((unsigned int *)v6 + 3));
        v23 = *((_DWORD *)v6 + 3);
        v6 = (__int64 *)*v6;
        v20 = 16 * v23 + v22;
      }
      while ( v6 );
      v12 = NetBuffer;
      *((_WORD *)v19 + 3) = __ROR2__(v9, 8);
    }
    else
    {
      *(_OWORD *)v19 = 0LL;
      *((_QWORD *)v19 + 2) = 0LL;
      v24 = *((_DWORD *)v6 + 2);
      *v19 = (v24 != 7) - 125;
      v25 = (IN6_ADDR *)(v19 + 8);
      *(_OWORD *)(v19 + 8) = *((_OWORD *)v6 + 1);
      if ( v24 != 7 )
        v25 = v10;
      v10 = v25;
    }
    *(_WORD *)(a4 + 48) = 2;
    LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a1);
    v26 = LinkLocalUnicastAddress;
    if ( LinkLocalUnicastAddress )
      goto LABEL_19;
    v29 = IppFindOrCreateLocalUnspecifiedAddress(a1, &LinkLocalUnicastAddress);
    if ( v29 >= 0 )
    {
      v26 = LinkLocalUnicastAddress;
LABEL_19:
      *(_WORD *)(a4 + 56) = 58;
      *(_DWORD *)(a4 + 160) = **a1;
      *(_DWORD *)(a4 + 104) = *((_DWORD *)a1 + 2);
      *(SCOPE_ID *)(a4 + 136) = scopeid_unspecified;
      *(_QWORD *)(a4 + 24) = &MldSessionState;
      result = 0LL;
      *(_QWORD *)(a4 + 112) = v26;
      *(_WORD *)(a4 + 64) = 0;
      *(_QWORD *)(a4 + 144) = v10;
      return result;
    }
    LogIcmpSendDrop((int)&Ipv6Global, 131, 0, 35, -1073741670, **a1, 0LL, v10, (int)a1, v14, 8, -536853965);
    v28 = v29;
    goto LABEL_31;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v11,
      L"MLD report packet (IPNG)");
  return 3221225626LL;
}
