/*
 * XREFs of Ipv6pSendNeighborSolicitation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppSendDirect
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

void __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int64 *a4,
        __int64 a5,
        IN6_ADDR *a6,
        __int64 a7)
{
  __int64 v7; // rcx
  unsigned __int16 v9; // bx
  IN6_ADDR *v10; // r15
  unsigned __int16 v11; // dx
  size_t v14; // r14
  UCHAR v15; // al
  __int64 Packet; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // [rsp+60h] [rbp-58h] BYREF
  IN6_ADDR v20; // [rsp+68h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a2 + 48);
  v9 = 0;
  v10 = a6;
  v11 = *(_WORD *)(a2 + 130) + 40;
  v20 = 0LL;
  v14 = *(unsigned __int8 *)(v7 + 2);
  v19 = 0LL;
  if ( !a6 )
  {
    v15 = *(_BYTE *)(a7 + 13);
    v10 = &v20;
    v20 = in6addr_solicitednodemulticastprefix;
    v20.u.Byte[13] = v15;
    v20.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (*(_DWORD *)(v7 + 28) & 0x210) == 0x10 && (_WORD)v14 && a5 )
  {
    v9 = v14 + 2;
  }
  Packet = NetioPhAllocatePacket((__int64)&v19, (unsigned __int16)(v11 + v9 + 24), v11);
  if ( Packet )
  {
    *(_QWORD *)Packet = 135LL;
    *(_OWORD *)(Packet + 8) = *(_OWORD *)a7;
    if ( v9 )
    {
      *(_BYTE *)(Packet + 24) = 1;
      *(_BYTE *)(Packet + 25) = v9 >> 3;
      memmove((void *)(Packet + 26), (const void *)(*(_QWORD *)(a2 + 48) + 304LL), v14);
    }
    IppSendDirect(a2, a3, a4, a5, v10, 58, 0LL);
    ++dword_1402266D8;
    ++dword_1402268FC;
  }
  else
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v17, L"NS packet (IPNG)");
    }
    if ( a5 )
    {
      v18 = **(_QWORD **)(a5 + 16);
    }
    else
    {
      v18 = 0LL;
    }
    LogIcmpSendDrop((__int64)&Ipv6Global, 135, 0, 35, 154, **(_DWORD **)a2, v18, v10, (_DWORD *)a2, 0LL, 0, -536854057);
  }
}
