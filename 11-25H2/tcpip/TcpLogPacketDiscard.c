/*
 * XREFs of TcpLogPacketDiscard @ 0x1400276C4
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectReceiveDiscard @ 0x14006892C (TcpInspectReceiveDiscard.c)
 *     TcpInspectListenerReceive @ 0x140086150 (TcpInspectListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1400B8FF0 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1400B9BEC (TcpDiscardReceive.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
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

_DWORD *__fastcall TcpLogPacketDiscard(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  __int64 v4; // rax
  __int16 *v6; // rdi
  __int64 v10; // rdx
  _DWORD *result; // rax
  __int16 v12; // ax
  int v13; // r9d
  __int64 v14; // r8
  _DWORD *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdx
  _OWORD *v18; // rax
  _OWORD *v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // edx
  int v22; // eax
  _OWORD v23[3]; // [rsp+40h] [rbp-40h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = (__int16 *)a2[10];
  v10 = 5 * v4;
  result = TcpipTransportDropCounters;
  ++*((_QWORD *)TcpipTransportDropCounters + 8 * v10 + (int)a3);
  if ( (byte_1402338A6 & 0x40) != 0 )
  {
    if ( v6 )
    {
      v12 = *v6;
      v13 = (unsigned __int16)v6[1];
    }
    else
    {
      v12 = 0;
      v13 = 0;
    }
    result = (_DWORD *)InetLogPacketDrop((_DWORD)a2, *(unsigned __int16 *)(a1 + 24), 6, v13, v12, a3);
  }
  if ( byte_14022EB20 )
  {
    if ( a2[1] )
    {
      result = (_DWORD *)InetGetPktMonContext(a1, a2[7]);
      v15 = result;
      if ( result )
      {
        if ( (result[14] & 2) != 0 )
        {
          v16 = a2[4];
          v17 = *(unsigned __int16 *)(a1 + 24);
          memset(v23, 0, sizeof(v23));
          LOWORD(v23[0]) = v17;
          BYTE8(v23[2]) = 6;
          v18 = **(_OWORD ***)(v16 + 16);
          if ( (_WORD)v17 == 23 )
            *(_OWORD *)((char *)v23 + 8) = *v18;
          else
            DWORD2(v23[0]) = *(_DWORD *)v18;
          v19 = (_OWORD *)a2[3];
          if ( (_WORD)v17 == 23 )
            *(_OWORD *)((char *)&v23[1] + 8) = *v19;
          else
            DWORD2(v23[1]) = *(_DWORD *)v19;
          if ( v6 )
          {
            v20 = a2[1];
            v21 = *((unsigned __int8 *)v6 + 12);
            WORD5(v23[2]) = __ROR2__(v6[1], 8);
            WORD6(v23[2]) = __ROR2__(*v6, 8);
            NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v20 + 8), 4 * (v21 >> 4), 0);
          }
          if ( byte_14022EB20 && (v15[14] & 2) != 0 )
          {
            v22 = InetToPktMonDropReason(a3, v17, v14);
            PktMonClientNblDrop((_DWORD)v15, a2[1], 5, (unsigned int)v23, 1, 1, v22, a4);
          }
          if ( v6 )
            NetioAdvanceNetBuffer(*(_QWORD *)(a2[1] + 8LL), 4 * (*((unsigned __int8 *)v6 + 12) >> 4));
        }
        return (_DWORD *)InetReleasePktMonContext(a1, a2[7]);
      }
    }
  }
  return result;
}
