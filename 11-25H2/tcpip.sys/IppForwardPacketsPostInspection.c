/*
 * XREFs of IppForwardPacketsPostInspection
 * Callers:
 *     IppForwardPackets
 *     IppInspectInjectForward
 * Callees:
 *     IppCopyNetBufferListInfo
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceEx
 *     IppGetPacketCount
 *     Ipv4pProcessOptionsPostForwarding
 *     Ipv4pUpdateTosFieldOnFwdPkt
 *     Ipv6SitePrefixMatch
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioGetDataBufferIfSafe
 */

char __fastcall IppForwardPacketsPostInspection(int *a1, __int64 a2, _DWORD *a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  bool v6; // zf
  _DWORD *v8; // r12
  _BYTE *v12; // r14
  __int64 v13; // r15
  __int64 v14; // rcx
  UCHAR *v15; // rdx
  PVOID *AddressOnInterface; // rax
  __int64 *v17; // rdi
  unsigned int PacketCount; // eax
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 *v21; // r8
  unsigned __int8 *v22; // rdx
  __int64 v23; // rbp
  int v24; // r14d
  __int64 v25; // r10
  char *v26; // rax
  char *v27; // r8
  __int64 *v28; // rbx
  __int16 v30; // ax
  __int64 v31; // rax
  int NetBufferListTrafficClass2; // r14d
  char *DataBufferIfSafe; // rax
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rdi

  v6 = (*(_BYTE *)(a2 + 396) & 0x20) == 0;
  v8 = a6;
  *a5 = 294;
  *v8 = -536850433;
  if ( !v6 )
  {
    v30 = 20;
    if ( a1 != &Ipv4Global )
    {
      v30 = 40;
    }
    NetioPhClampMssOnIpPkt((unsigned __int16)(*(_WORD *)(a2 + 368) - v30 - 20), *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL));
  }
  v12 = (_BYTE *)(a4 + 184);
  v13 = a4 + 8;
  if ( (*(_BYTE *)(a4 + 184) & 0x10) == 0 )
  {
    v12 = (_BYTE *)(a4 + 184);
    v13 = a4 + 8;
    if ( (*(_BYTE *)(a4 + 186) & 2) == 0 )
    {
      v14 = *(_QWORD *)(a4 + 8);
      v12 = (_BYTE *)(a4 + 184);
      v13 = a4 + 8;
      if ( *(_QWORD *)(v14 + 168) )
      {
        v31 = *(_QWORD *)(a4 + 216);
        LOBYTE(a6) = 0;
        NetBufferListTrafficClass2 = (unsigned __int8)NetioQueryNetBufferListTrafficClass2(
                                                        v14,
                                                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 48LL) + 56LL),
                                                        (__int64)&a6);
        if ( !(_BYTE)a6 )
        {
          if ( a1 == &Ipv4Global )
          {
            Ipv4pUpdateTosFieldOnFwdPkt(a4, NetBufferListTrafficClass2);
          }
          else
          {
            DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL), 0x28u, 1);
            if ( DataBufferIfSafe )
            {
              *(_DWORD *)DataBufferIfSafe = *(_DWORD *)DataBufferIfSafe & 0xFFFF3FF0 | _byteswap_ulong(NetBufferListTrafficClass2 << 22);
            }
          }
        }
        *(_BYTE *)(a4 + 186) |= 2u;
        v12 = (_BYTE *)(a4 + 184);
        v13 = a4 + 8;
      }
    }
  }
  if ( (*(_BYTE *)(a4 + 186) & 1) != 0 && *a3 == 1701736521 )
  {
    Ipv4pProcessOptionsPostForwarding(a4);
  }
  if ( (*v12 & 0x10) == 0 )
  {
    if ( a3 )
    {
      if ( *a3 != 1701736521 )
      {
        goto LABEL_11;
      }
      v13 = a4 + 8;
    }
    *(_QWORD *)(*(_QWORD *)v13 + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)v13 + 176LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)v13 + 304LL) &= 0xFF000000;
  }
LABEL_11:
  v6 = (*(_BYTE *)(a2 + 397) & 0x10) == 0;
  *v8 = -536850433;
  if ( v6 )
  {
    goto LABEL_15;
  }
  v15 = *(UCHAR **)(a4 + 264);
  if ( a1 == &Ipv4Global )
  {
    AddressOnInterface = IppFindAddressOnInterfaceEx((volatile signed __int32 *)a2, v15);
    if ( AddressOnInterface )
    {
LABEL_14:
      IppDereferenceLocalAddress((__int64)AddressOnInterface);
      goto LABEL_15;
    }
    *v8 = -536853941;
LABEL_26:
    *a5 = 131;
    return 0;
  }
  if ( (*(_BYTE *)(a2 + 396) & 1) == 0 )
  {
    AddressOnInterface = IppFindAddressOnInterfaceEx((volatile signed __int32 *)a2, v15);
    if ( AddressOnInterface )
    {
      goto LABEL_14;
    }
    *v8 = -536853939;
    goto LABEL_26;
  }
  if ( !(unsigned int)Ipv6SitePrefixMatch(*(_QWORD *)a2, (char *)v15) )
  {
    *v8 = -536853940;
    goto LABEL_26;
  }
LABEL_15:
  v17 = (__int64 *)(a4 + 8);
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8));
  *(_QWORD *)(v19 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*(_QWORD *)(a4 + 8), **(unsigned __int8 **)(a2 + 48), 0LL) < 0 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"retreat MAC header (IPNG)");
    }
    *v8 = -536853943;
    *a5 = 264;
    return 0;
  }
  v21 = (__int64 *)(a4 + 8);
  v22 = *(unsigned __int8 **)(a2 + 48);
  v23 = *(_QWORD *)(*v17 + 8);
  v24 = v22[1];
  v25 = *(_QWORD *)(v23 + 8);
  if ( *(_DWORD *)(v25 + 40) - *(_DWORD *)(v23 + 16) >= (unsigned int)*v22 )
  {
    if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
    {
      v26 = *(char **)(v25 + 24);
    }
    else
    {
      v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u);
      v22 = *(unsigned __int8 **)(a2 + 48);
    }
    v27 = &v26[*(unsigned int *)(v23 + 16)];
    if ( ((v24 - 1) & (unsigned int)v27) == 0 )
    {
      v28 = (__int64 *)(a4 + 8);
      if ( v27 )
      {
        NetioAdvanceNetBufferList(*v17, *v22);
        return 1;
      }
      goto LABEL_47;
    }
    v21 = (__int64 *)(a4 + 8);
  }
  v28 = v21;
LABEL_47:
  NetioAdvanceNetBufferList(*v17, *v22);
  v34 = NetioAllocateAndReferenceCloneNetBufferList(*v28, 0LL);
  v36 = v34;
  if ( v34 )
  {
    IppCopyNetBufferListInfo(v34, *v28);
    NetioDereferenceNetBufferList(*v28, 0LL);
    *v28 = v36;
    return 1;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v35,
      L"NBL clone to forward (IPNG)");
  }
  *v8 = -536853942;
  *a5 = 264;
  return 0;
}
