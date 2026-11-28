/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1400D7A00
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x140044768 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x140066F00 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     LogIcmpSendDrop @ 0x1400D2930 (LogIcmpSendDrop.c)
 *     IppSendDirect @ 0x1400D7C5C (IppSendDirect.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400D87F0 (IppFindBestSourceAddressOnInterface.c)
 */

__int64 __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  __int64 v4; // rbx
  int v6; // r14d
  unsigned int v8; // r13d
  char v9; // si
  __int64 BestSourceAddressOnInterface; // rdi
  BOOLEAN v11; // al
  __int64 v12; // r8
  char v13; // cl
  IN6_ADDR *v14; // r12
  char v15; // al
  __int64 v16; // r11
  __int64 v17; // r8
  __int64 result; // rax
  _QWORD v19[9]; // [rsp+60h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a4 + 24);
  v8 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 2LL);
  v19[0] = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL) & 0x210) != 0x10 || (v9 = 1, !(_BYTE)v8) )
    v9 = 0;
  if ( v6 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v4, a3);
    if ( !BestSourceAddressOnInterface )
      return LogIcmpSendDrop((int)&Ipv6Global, 136, 0, 0, -1073741275, **(_DWORD **)v4, 0LL, a3, v4, 0, 0, -536854056);
  }
  v11 = IN6_IS_ADDR_UNSPECIFIED(a3);
  v13 = 0;
  v14 = (IN6_ADDR *)&in6addr_allnodesonlink;
  if ( !v11 )
  {
    v13 = 64;
    v14 = a3;
  }
  if ( v6 == 2 || (v15 = 32, !v9) )
    v15 = v12;
  if ( v9 )
    v16 = *(_QWORD *)(v4 + 48) + 304LL;
  else
    v16 = v12;
  if ( (int)NetioPhCreateNaPacket(
              *(unsigned __int16 *)(v4 + 130),
              v8,
              **(_QWORD **)(a4 + 16),
              v16,
              (v15 & 0x40 | v13 & 0x40 | (8 * (*(_BYTE *)(v4 + 392) & 0xF0)) & 0x40) != 0,
              (unsigned __int8)(v15 | v13 & 0x5F | (8 * (*(_BYTE *)(v4 + 392) & 0xF0)) & 0xDF) >> 7,
              (v15 & 0x20) != 0,
              0LL,
              v19) < 0 )
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v17,
        L"NA packet (IPNG)");
    result = LogIcmpSendDrop(
               (int)&Ipv6Global,
               136,
               0,
               35,
               -1073741670,
               **(_DWORD **)v4,
               **(_QWORD **)(BestSourceAddressOnInterface + 16),
               v14,
               v4,
               0,
               0,
               -536854056);
  }
  else
  {
    result = IppSendDirect(v4, a1, 0LL, BestSourceAddressOnInterface, v14, 58, 0LL);
    ++dword_1402266D8;
    ++dword_140226900;
  }
  if ( v6 == 2 )
    return IppDereferenceLocalAddress(BestSourceAddressOnInterface);
  return result;
}
