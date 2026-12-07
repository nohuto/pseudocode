/*
 * XREFs of RawLogPacketDiscard
 * Callers:
 *     RawDeliverDatagrams
 * Callees:
 *     __security_check_cookie
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     IpProtoToPktMonPacketType
 *     PktMonClientNblDrop
 */

void __fastcall RawLogPacketDiscard(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 PktMonContext; // rax
  __int16 v10; // dx
  __int64 v11; // rax
  _OWORD *v12; // rax
  _OWORD *v13; // rax
  int v14; // eax
  int v15; // r8d
  __int64 v16; // r10
  _OWORD *v17; // r9
  _OWORD v18[3]; // [rsp+40h] [rbp-68h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  ++*((_QWORD *)TcpipTransportDropCounters + 40 * v4 + a3);
  if ( (unk_1402338A6 & 0x40) != 0 )
  {
    InetLogPacketDrop(a2, *(_WORD *)(a1 + 24), *(_DWORD *)(a2 + 44), 0, 0, a3);
  }
  if ( byte_14022EB20 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
        {
          v10 = *(_WORD *)(a1 + 24);
          memset(v18, 0, sizeof(v18));
          if ( v10 != 2 || !*(_QWORD *)(a2 + 80) )
          {
            BYTE8(v18[2]) = *(_BYTE *)(a2 + 44);
            v11 = *(_QWORD *)(a2 + 32);
            LOWORD(v18[0]) = v10;
            v12 = **(_OWORD ***)(v11 + 16);
            if ( v10 == 23 )
            {
              *(_OWORD *)((char *)v18 + 8) = *v12;
            }
            else
            {
              DWORD2(v18[0]) = *(_DWORD *)v12;
            }
            v13 = *(_OWORD **)(a2 + 24);
            if ( v10 == 23 )
            {
              *(_OWORD *)((char *)&v18[1] + 8) = *v13;
            }
            else
            {
              DWORD2(v18[1]) = *(_DWORD *)v13;
            }
            IpProtoToPktMonPacketType(*(_DWORD *)(a2 + 44));
          }
          if ( byte_14022EB20 )
          {
            v14 = InetToPktMonDropReason(a3);
            v17 = v18;
            if ( v15 == 3 )
            {
              v17 = 0LL;
            }
            PktMonClientNblDrop(v16, *(_QWORD *)(a2 + 8), v15, (__int64)v17, 1, 1, v14, a4);
          }
        }
        InetReleasePktMonContext(a1, *(void **)(a2 + 56));
      }
    }
  }
}
