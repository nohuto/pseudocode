/*
 * XREFs of RawLogPacketDiscard @ 0x14011E294
 * Callers:
 *     RawDeliverDatagrams @ 0x140068980 (RawDeliverDatagrams.c)
 * Callees:
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     InetGetPktMonContext @ 0x140067BD4 (InetGetPktMonContext.c)
 *     InetReleasePktMonContext @ 0x140067C38 (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x140067C90 (InetLogPacketDrop.c)
 *     IpProtoToPktMonPacketType @ 0x1400D02B0 (IpProtoToPktMonPacketType.c)
 *     InetToPktMonDropReason @ 0x14012C878 (InetToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall RawLogPacketDiscard(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rax
  __int64 PktMonContext; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  _OWORD *v13; // rax
  _OWORD *v14; // rax
  int v15; // eax
  int v16; // r8d
  __int64 v17; // r10
  _OWORD *v18; // r9
  _OWORD v19[3]; // [rsp+40h] [rbp-68h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  ++*((_QWORD *)TcpipTransportDropCounters + 40 * v4 + (int)a3);
  if ( (byte_1402339C6 & 0x40) != 0 )
    InetLogPacketDrop(a2, *(_WORD *)(a1 + 24), *(_DWORD *)(a2 + 44), 0, 0, a3);
  if ( byte_14022EC10 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
        {
          v10 = *(unsigned __int16 *)(a1 + 24);
          memset(v19, 0, sizeof(v19));
          if ( (_WORD)v10 == 2 && *(_QWORD *)(a2 + 80) )
          {
            v11 = 3LL;
          }
          else
          {
            BYTE8(v19[2]) = *(_BYTE *)(a2 + 44);
            v12 = *(_QWORD *)(a2 + 32);
            LOWORD(v19[0]) = v10;
            v13 = **(_OWORD ***)(v12 + 16);
            if ( (_WORD)v10 == 23 )
              *(_OWORD *)((char *)v19 + 8) = *v13;
            else
              DWORD2(v19[0]) = *(_DWORD *)v13;
            v14 = *(_OWORD **)(a2 + 24);
            if ( (_WORD)v10 == 23 )
              *(_OWORD *)((char *)&v19[1] + 8) = *v14;
            else
              DWORD2(v19[1]) = *(_DWORD *)v14;
            v11 = (unsigned int)IpProtoToPktMonPacketType(*(_DWORD *)(a2 + 44));
          }
          if ( byte_14022EC10 )
          {
            v15 = InetToPktMonDropReason(a3, v10, v11);
            v18 = v19;
            if ( v16 == 3 )
              v18 = 0LL;
            PktMonClientNblDrop(v17, *(_QWORD *)(a2 + 8), v16, (__int64)v18, 1, 1, v15, a4);
          }
        }
        InetReleasePktMonContext(a1, *(void **)(a2 + 56));
      }
    }
  }
}
