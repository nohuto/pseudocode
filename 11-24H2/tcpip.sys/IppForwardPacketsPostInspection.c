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

char __fastcall IppForwardPacketsPostInspection(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  bool v6; // zf
  int *v8; // r8
  _DWORD *v9; // r12
  __int64 v12; // rsi
  _BYTE *v13; // r14
  __int64 v14; // r15
  __int64 v15; // rcx
  UCHAR *v16; // rdx
  PVOID *AddressOnInterface; // rax
  __int64 *v18; // rdi
  unsigned int PacketCount; // eax
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 *v22; // r8
  unsigned __int8 *v23; // rdx
  __int64 v24; // rbp
  int v25; // r14d
  __int64 v26; // r10
  char *v27; // rax
  char *v28; // r8
  __int64 *v29; // rbx
  __int16 v31; // ax
  __int64 v32; // rax
  int NetBufferListTrafficClass2; // r14d
  char *DataBufferIfSafe; // rax
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // rdi

  v6 = (*(_BYTE *)(a2 + 396) & 0x20) == 0;
  v8 = &Ipv4Global;
  v9 = a6;
  v12 = a2;
  *a5 = 294;
  *v9 = -536850433;
  if ( !v6 )
  {
    v31 = 20;
    if ( (int *)a1 != &Ipv4Global )
    {
      v31 = 40;
    }
    NetioPhClampMssOnIpPkt((unsigned __int16)(*(_WORD *)(a2 + 368) - v31 - 20), *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL));
    v8 = &Ipv4Global;
  }
  v13 = (_BYTE *)(a4 + 184);
  v14 = a4 + 8;
  if ( (*(_BYTE *)(a4 + 184) & 0x10) == 0 )
  {
    v13 = (_BYTE *)(a4 + 184);
    v14 = a4 + 8;
    if ( (*(_BYTE *)(a4 + 186) & 2) == 0 )
    {
      v15 = *(_QWORD *)(a4 + 8);
      v13 = (_BYTE *)(a4 + 184);
      v14 = a4 + 8;
      if ( *(_QWORD *)(v15 + 168) )
      {
        v32 = *(_QWORD *)(a4 + 216);
        LOBYTE(a6) = 0;
        NetBufferListTrafficClass2 = (unsigned __int8)NetioQueryNetBufferListTrafficClass2(
                                                        v15,
                                                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 48LL) + 56LL),
                                                        (__int64)&a6);
        if ( !(_BYTE)a6 )
        {
          if ( (int *)a1 == &Ipv4Global )
          {
            Ipv4pUpdateTosFieldOnFwdPkt(a4, NetBufferListTrafficClass2);
          }
          else
          {
            DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL), 0x28u, 1);
            if ( DataBufferIfSafe )
            {
              a2 = *(_DWORD *)DataBufferIfSafe & 0xFFFF3FF0 | _byteswap_ulong(NetBufferListTrafficClass2 << 22);
              *(_DWORD *)DataBufferIfSafe = a2;
            }
          }
        }
        *(_BYTE *)(a4 + 186) |= 2u;
        v13 = (_BYTE *)(a4 + 184);
        v14 = a4 + 8;
        v8 = &Ipv4Global;
      }
    }
  }
  if ( (*(_BYTE *)(a4 + 186) & 1) != 0 && *a3 == 1701736521 )
  {
    Ipv4pProcessOptionsPostForwarding(a4);
    v8 = &Ipv4Global;
  }
  if ( (*v13 & 0x10) == 0 )
  {
    if ( a3 )
    {
      if ( *a3 != 1701736521 )
      {
        goto LABEL_11;
      }
      v14 = a4 + 8;
    }
    *(_QWORD *)(*(_QWORD *)v14 + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)v14 + 176LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)v14 + 304LL) &= 0xFF000000;
  }
LABEL_11:
  v6 = (*(_BYTE *)(v12 + 397) & 0x10) == 0;
  *v9 = -536850433;
  if ( v6 )
  {
    goto LABEL_15;
  }
  v16 = *(UCHAR **)(a4 + 264);
  if ( (int *)a1 == &Ipv4Global )
  {
    AddressOnInterface = IppFindAddressOnInterfaceEx((volatile signed __int32 *)v12, v16);
    if ( AddressOnInterface )
    {
LABEL_14:
      IppDereferenceLocalAddress((__int64)AddressOnInterface);
      goto LABEL_15;
    }
    *v9 = -536853941;
LABEL_26:
    *a5 = 131;
    return 0;
  }
  if ( (*(_BYTE *)(v12 + 396) & 1) == 0 )
  {
    AddressOnInterface = IppFindAddressOnInterfaceEx((volatile signed __int32 *)v12, v16);
    if ( AddressOnInterface )
    {
      goto LABEL_14;
    }
    *v9 = -536853939;
    goto LABEL_26;
  }
  if ( !(unsigned int)Ipv6SitePrefixMatch(*(_QWORD *)v12, (char *)v16) )
  {
    *v9 = -536853940;
    goto LABEL_26;
  }
LABEL_15:
  v18 = (__int64 *)(a4 + 8);
  PacketCount = IppGetPacketCount(
                  *(_QWORD *)(a4 + 8),
                  a2,
                  (__int64)v8,
                  *(_QWORD *)(a1 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8));
  *(_QWORD *)(v20 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*(_QWORD *)(a4 + 8), **(unsigned __int8 **)(v12 + 48), 0LL) < 0 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v21,
        L"retreat MAC header (IPNG)");
    }
    *v9 = -536853943;
    *a5 = 264;
    return 0;
  }
  v22 = (__int64 *)(a4 + 8);
  v23 = *(unsigned __int8 **)(v12 + 48);
  v24 = *(_QWORD *)(*v18 + 8);
  v25 = v23[1];
  v26 = *(_QWORD *)(v24 + 8);
  if ( *(_DWORD *)(v26 + 40) - *(_DWORD *)(v24 + 16) >= (unsigned int)*v23 )
  {
    if ( (*(_BYTE *)(v26 + 10) & 5) != 0 )
    {
      v27 = *(char **)(v26 + 24);
    }
    else
    {
      v27 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000000u);
      v23 = *(unsigned __int8 **)(v12 + 48);
    }
    v28 = &v27[*(unsigned int *)(v24 + 16)];
    if ( ((v25 - 1) & (unsigned int)v28) == 0 )
    {
      v29 = (__int64 *)(a4 + 8);
      if ( v28 )
      {
        NetioAdvanceNetBufferList(*v18, *v23);
        return 1;
      }
      goto LABEL_47;
    }
    v22 = (__int64 *)(a4 + 8);
  }
  v29 = v22;
LABEL_47:
  NetioAdvanceNetBufferList(*v18, *v23);
  v35 = NetioAllocateAndReferenceCloneNetBufferList(*v29, 0LL);
  v37 = v35;
  if ( v35 )
  {
    IppCopyNetBufferListInfo(v35, *v29);
    NetioDereferenceNetBufferList(*v29, 0LL);
    *v29 = v37;
    return 1;
  }
  if ( unk_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v36,
      L"NBL clone to forward (IPNG)");
  }
  *v9 = -536853942;
  *a5 = 264;
  return 0;
}
