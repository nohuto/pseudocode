/*
 * XREFs of TcpDiscardReceive @ 0x1400B982C
 * Callers:
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1400B8C30 (TcpTimeWaitTcbReceive.c)
 *     TcpSynTcbReceive @ 0x140133838 (TcpSynTcbReceive.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     InetInspectRespondDatagram @ 0x140027530 (InetInspectRespondDatagram.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpResetSend @ 0x140135E28 (TcpResetSend.c)
 */

int __fastcall TcpDiscardReceive(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, int a6)
{
  __int64 v6; // r12
  _UNKNOWN **v7; // rax
  __int64 v10; // rdi
  unsigned int v12; // ebp
  __int64 v13; // rbx
  __int64 v14; // r9
  int v15; // r8d
  ULONG v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v21; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v7 = &retaddr;
  LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = a2;
  if ( a2 != a3 )
  {
    v12 = 4;
    if ( a4 != 1073741862 )
      v12 = 7;
    while ( 1 )
    {
      v13 = *(_QWORD *)(v10 + 80);
      *(_DWORD *)(*(_QWORD *)(v10 + 8) + 140LL) = a4;
      TcpLogPacketDiscard(a1, (_QWORD *)v10, v12, a6);
      if ( !a5 )
        break;
      v17 = *(_QWORD *)(a1 + 128);
      v18 = 192 * v6;
      v15 = 0;
      LODWORD(v7) = *(_DWORD *)(v17 + 192 * v6 + 96) + 1;
      *(_DWORD *)(v17 + 192 * v6 + 96) = (_DWORD)v7;
      if ( (*(_BYTE *)(v13 + 13) & 4) == 0 )
      {
        v19 = *(_QWORD *)(a1 + 128);
        LODWORD(v7) = *(_DWORD *)(v18 + v19 + 100) + 1;
        *(_DWORD *)(v18 + v19 + 100) = (_DWORD)v7;
        goto LABEL_6;
      }
LABEL_7:
      if ( (*(_BYTE *)(v10 + 16) & 8) == 0 )
      {
        v7 = *(_UNKNOWN ***)(v10 + 80);
        if ( v7 )
        {
          v16 = 4 * (*((unsigned __int8 *)v7 + 12) >> 4);
          LODWORD(v7) = NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v10 + 8) + 8LL), v16, 0);
          *(_DWORD *)(v10 + 48) -= v16;
        }
      }
      v10 = *(_QWORD *)v10;
      if ( v10 == a3 )
        return (int)v7;
    }
    LODWORD(v7) = InetInspectRespondDatagram(
                    0LL,
                    0LL,
                    *(_WORD *)(a1 + 24),
                    v14,
                    *(_WORD *)(v13 + 2),
                    *(_WORD *)v13,
                    v10,
                    4 * (*(unsigned __int8 *)(v13 + 12) >> 4));
    v15 = (int)v7;
LABEL_6:
    if ( (*(_BYTE *)(v13 + 13) & 4) == 0 && v15 == 1 )
    {
      LOBYTE(v21) = *(_BYTE *)(v10 + 16) & 1;
      LODWORD(v7) = TcpResetSend(
                      0,
                      v13,
                      a1,
                      *(_QWORD *)(v10 + 32),
                      *(_QWORD *)(v10 + 24),
                      *(_DWORD *)(v10 + 20),
                      v21,
                      0);
    }
    goto LABEL_7;
  }
  return (int)v7;
}
