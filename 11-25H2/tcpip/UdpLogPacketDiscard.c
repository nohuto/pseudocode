/*
 * XREFs of UdpLogPacketDiscard @ 0x140066F48
 * Callers:
 *     UdpDiscardDatagrams @ 0x140065170 (UdpDiscardDatagrams.c)
 *     UdpInspectReceiveDiscard @ 0x14006547C (UdpInspectReceiveDiscard.c)
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x140066888 (UdpDeliverDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1400B94D0 (UdpCreateMessageIndications.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     InetGetPktMonContext @ 0x140067C14 (InetGetPktMonContext.c)
 *     InetReleasePktMonContext @ 0x140067C78 (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x140067CD0 (InetLogPacketDrop.c)
 *     InetToPktMonDropReason @ 0x14012CB18 (InetToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

_DWORD *__fastcall UdpLogPacketDiscard(__int64 a1, __int64 *a2, unsigned int a3, int a4)
{
  __int64 v4; // rax
  __int16 *v6; // rdi
  __int64 v10; // rdx
  _DWORD *result; // rax
  __int64 v12; // r8
  __int64 v13; // rsi
  __int16 v14; // ax
  int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // rdx
  _OWORD *v18; // rax
  _OWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  _OWORD v22[3]; // [rsp+40h] [rbp-40h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = (__int16 *)a2[10];
  v10 = 5 * v4;
  result = TcpipTransportDropCounters;
  ++*((_QWORD *)TcpipTransportDropCounters + 8 * v10 + (int)a3);
  if ( (byte_1402338A6 & 0x40) != 0 )
  {
    if ( v6 )
    {
      v14 = *v6;
      v15 = (unsigned __int16)v6[1];
    }
    else
    {
      v14 = 0;
      v15 = 0;
    }
    result = (_DWORD *)InetLogPacketDrop((_DWORD)a2, *(unsigned __int16 *)(a1 + 24), 17, v15, v14, a3);
  }
  if ( byte_14022EB20 )
  {
    if ( a2[1] )
    {
      result = (_DWORD *)InetGetPktMonContext(a1, a2[7]);
      v13 = (__int64)result;
      if ( result )
      {
        if ( (result[14] & 2) != 0 )
        {
          v16 = a2[4];
          v17 = *(unsigned __int16 *)(a1 + 24);
          memset(v22, 0, sizeof(v22));
          LOWORD(v22[0]) = v17;
          BYTE8(v22[2]) = 17;
          v18 = **(_OWORD ***)(v16 + 16);
          if ( (_WORD)v17 == 23 )
            *(_OWORD *)((char *)v22 + 8) = *v18;
          else
            DWORD2(v22[0]) = *(_DWORD *)v18;
          v19 = (_OWORD *)a2[3];
          if ( (_WORD)v17 == 23 )
            *(_OWORD *)((char *)&v22[1] + 8) = *v19;
          else
            DWORD2(v22[1]) = *(_DWORD *)v19;
          if ( v6 )
          {
            v20 = a2[1];
            WORD5(v22[2]) = __ROR2__(v6[1], 8);
            WORD6(v22[2]) = __ROR2__(*v6, 8);
            NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v20 + 8), 8u, 0);
          }
          if ( byte_14022EB20 && (*(_DWORD *)(v13 + 56) & 2) != 0 )
          {
            v21 = InetToPktMonDropReason(a3, v17, v12);
            PktMonClientNblDrop(v13, a2[1], 6, (__int64)v22, 1, 1, v21, a4);
          }
          if ( v6 )
            NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2[1] + 8), 8u);
        }
        return (_DWORD *)InetReleasePktMonContext(a1, a2[7]);
      }
    }
  }
  return result;
}
