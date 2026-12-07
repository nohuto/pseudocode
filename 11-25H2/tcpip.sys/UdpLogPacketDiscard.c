/*
 * XREFs of UdpLogPacketDiscard
 * Callers:
 *     UdpCreateMessageIndications
 *     UdpDeliverDatagrams
 *     UdpDiscardDatagrams
 *     UdpInspectReceiveDiscard
 *     UdpReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 */

void __fastcall UdpLogPacketDiscard(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  USHORT *v6; // rdi
  __int64 PktMonContext; // rax
  __int64 v11; // rsi
  USHORT v12; // ax
  USHORT v13; // r9
  __int64 v14; // rax
  __int16 v15; // dx
  _OWORD *v16; // rax
  _OWORD *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  _OWORD v20[3]; // [rsp+40h] [rbp-40h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = (USHORT *)a2[10];
  ++*((_QWORD *)TcpipTransportDropCounters + 40 * v4 + a3);
  if ( (unk_1402338A6 & 0x40) != 0 )
  {
    if ( v6 )
    {
      v12 = *v6;
      v13 = v6[1];
    }
    else
    {
      v12 = 0;
      v13 = 0;
    }
    InetLogPacketDrop((__int64)a2, *(_WORD *)(a1 + 24), 17, v13, v12, a3);
  }
  if ( byte_14022EB20 )
  {
    if ( a2[1] )
    {
      PktMonContext = InetGetPktMonContext(a1, a2[7]);
      v11 = PktMonContext;
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
        {
          v14 = a2[4];
          v15 = *(_WORD *)(a1 + 24);
          memset(v20, 0, sizeof(v20));
          LOWORD(v20[0]) = v15;
          BYTE8(v20[2]) = 17;
          v16 = **(_OWORD ***)(v14 + 16);
          if ( v15 == 23 )
          {
            *(_OWORD *)((char *)v20 + 8) = *v16;
          }
          else
          {
            DWORD2(v20[0]) = *(_DWORD *)v16;
          }
          v17 = (_OWORD *)a2[3];
          if ( v15 == 23 )
          {
            *(_OWORD *)((char *)&v20[1] + 8) = *v17;
          }
          else
          {
            DWORD2(v20[1]) = *(_DWORD *)v17;
          }
          if ( v6 )
          {
            v18 = a2[1];
            WORD5(v20[2]) = __ROR2__(v6[1], 8);
            WORD6(v20[2]) = __ROR2__(*v6, 8);
            NetioRetreatNetBuffer(*(_NET_BUFFER **)(v18 + 8), 8u, 0);
          }
          if ( byte_14022EB20 && (*(_DWORD *)(v11 + 56) & 2) != 0 )
          {
            v19 = InetToPktMonDropReason(a3);
            PktMonClientNblDrop(v11, a2[1], 6, (__int64)v20, 1, 1, v19, a4);
          }
          if ( v6 )
          {
            NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2[1] + 8), 8u);
          }
        }
        InetReleasePktMonContext(a1, (void *)a2[7]);
      }
    }
  }
}
