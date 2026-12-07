/*
 * XREFs of Ipv6pSendNeighborAdvertisement
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pHandleNeighborSolicitation
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IppDereferenceLocalAddress
 *     IppFindBestSourceAddressOnInterface
 *     IppSendDirect
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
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
  __int64 v18; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+28h] [rbp-80h]
  __int64 v21; // [rsp+30h] [rbp-78h]
  _QWORD v22[9]; // [rsp+60h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a4 + 24);
  v8 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 2LL);
  v22[0] = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL) & 0x210) != 0x10 || (v9 = 1, !(_BYTE)v8) )
  {
    v9 = 0;
  }
  if ( v6 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v4, a3->u.Byte, 0LL, 0);
    if ( !BestSourceAddressOnInterface )
    {
      LogIcmpSendDrop((__int64)&Ipv6Global, 136, 0, 0, 37, **(_DWORD **)v4, 0LL, a3, (_DWORD *)v4, 0LL, 0, -536854056);
      return;
    }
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
  {
    v15 = v12;
  }
  if ( v9 )
  {
    v16 = *(_QWORD *)(v4 + 48) + 304LL;
  }
  else
  {
    v16 = v12;
  }
  LOBYTE(v21) = (v15 & 0x20) != 0;
  LOBYTE(v19) = (unsigned __int8)(v15 | v13 & 0x5F | (8 * (*(_BYTE *)(v4 + 392) & 0xF0)) & 0xDF) >> 7;
  LOBYTE(v18) = (v15 & 0x40 | v13 & 0x40 | (8 * (*(_BYTE *)(v4 + 392) & 0xF0)) & 0x40) != 0;
  if ( (int)NetioPhCreateNaPacket(
              *(unsigned __int16 *)(v4 + 130),
              v8,
              **(_QWORD **)(a4 + 16),
              v16,
              v18,
              v19,
              v21,
              0LL,
              (__int64)v22) < 0 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v17, L"NA packet (IPNG)");
    }
    LogIcmpSendDrop(
      (__int64)&Ipv6Global,
      136,
      0,
      35,
      154,
      **(_DWORD **)v4,
      **(_QWORD **)(BestSourceAddressOnInterface + 16),
      v14,
      (_DWORD *)v4,
      0LL,
      0,
      -536854056);
  }
  else
  {
    LODWORD(v20) = 58;
    IppSendDirect(v4, a1, 0LL, BestSourceAddressOnInterface, v14, v20, 0LL);
    ++dword_1402266D8;
    ++dword_140226900;
  }
  if ( v6 == 2 )
  {
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
  }
}
