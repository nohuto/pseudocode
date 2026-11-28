/*
 * XREFs of TcpReceive @ 0x1400098A4
 * Callers:
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     TcpNlClientReceiveDatagrams @ 0x140008DC0 (TcpNlClientReceiveDatagrams.c)
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x140009880 (TcpNlClientReceivePreValidatedDatagrams.c)
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x14006E990 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpGetReceiveDatagramKey @ 0x1400DA3A0 (TcpGetReceiveDatagramKey.c)
 *     TcpValidateReceive @ 0x1400DA870 (TcpValidateReceive.c)
 *     TcpMppQuerySynDropRate @ 0x1400DD050 (TcpMppQuerySynDropRate.c)
 */

__int64 __fastcall TcpReceive(__int64 a1, _QWORD *a2, char a3, char **a4)
{
  unsigned int LockArray_high; // r14d
  char *v7; // rax
  unsigned __int64 v9; // rdx
  char *v10; // rsi
  int *v11; // rbp
  char v12; // r9
  _QWORD *v13; // rdi
  char v14; // bp
  unsigned __int16 v15; // r12
  __int16 v16; // r13
  unsigned __int16 *v17; // r14
  __int64 v18; // r9
  _DWORD *v19; // rax
  __int64 result; // rax
  int v21; // ecx
  unsigned int v22; // [rsp+90h] [rbp+8h]
  unsigned int v23; // [rsp+98h] [rbp+10h]
  __int64 v25; // [rsp+A8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (char *)qword_14022D690;
  v9 = (unsigned __int64)LockArray_high << 6;
  v10 = (char *)ReceiveDpcTable + v9;
  v22 = LockArray_high;
  v23 = 0;
  v25 = 0LL;
  *(_DWORD *)((char *)ReceiveDpcTable + v9 + 20) = 1;
  ++*(_DWORD *)&v7[v9];
  if ( a4 && *a4 == v10 )
  {
    *((_DWORD *)v10 + 1) = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
    v12 = 0;
  }
  else
  {
    LOBYTE(v9) = 1;
    v11 = (int *)(v10 + 8);
    *((_DWORD *)v10 + 1) = TcpQueryMicrosecondCount(LockArray_high, v9) / 0x3E8uLL;
    TcpMppQuerySynDropRate(v10 + 12, v10 + 16, v10 + 8);
    v12 = 0;
    if ( SynAttackInProgress )
    {
      v21 = SynDropRate;
      if ( *v11 > (unsigned int)SynDropRate )
        v21 = *v11;
      *v11 = v21;
    }
    if ( a4 )
      *a4 = v10;
  }
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      ++v23;
      *(_DWORD *)(*(_QWORD *)(a2[1] + 8LL) + 92LL) |= 0x100u;
      if ( a3 != v12 )
      {
        a2[10] = TcpValidateReceive(a1, a2, v22);
        v12 = 0;
      }
      v17 = (unsigned __int16 *)a2[10];
      v25 += *(unsigned int *)(*(_QWORD *)(a2[1] + 8LL) + 24LL);
      if ( !v17 )
      {
        if ( v13 )
        {
          TcpMatchReceive(a1, (_DWORD)v13, (_DWORD)a2, (_DWORD)v10, v15, v16, v14);
          v12 = 0;
          v13 = 0LL;
          v14 = 0;
        }
        goto LABEL_17;
      }
      if ( !v13 )
        goto LABEL_23;
      if ( v16 != *v17
        || v15 != v17[1]
        || v13[4] != a2[4]
        || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v13[3], a2[3]) )
      {
        break;
      }
      v14 |= *((_BYTE *)v17 + 13);
LABEL_17:
      a2 = (_QWORD *)*a2;
      if ( !a2 )
      {
        if ( v13 )
          TcpMatchReceive(a1, (_DWORD)v13, 0, (_DWORD)v10, v15, v16, v14);
        LockArray_high = v22;
        goto LABEL_21;
      }
    }
    TcpMatchReceive(a1, (_DWORD)v13, (_DWORD)a2, (_DWORD)v10, v15, v16, v14);
LABEL_23:
    v15 = v17[1];
    v16 = *v17;
    v14 = *((_BYTE *)v17 + 13);
    v13 = a2;
    a2[11] = TcpGetReceiveDatagramKey(a1, a2, v15, *v17);
    v12 = 0;
    goto LABEL_17;
  }
LABEL_21:
  v18 = 192LL * LockArray_high;
  *(_QWORD *)(v18 + *(_QWORD *)(a1 + 128) + 48) += v25;
  v19 = qword_14022D690;
  *(_QWORD *)(v18 + *(_QWORD *)(a1 + 128) + 40) += v23;
  --v19[16 * (unsigned __int64)LockArray_high];
  result = TcpFlushDelay(LockArray_high, *((unsigned int *)v10 + 1));
  *((_DWORD *)v10 + 5) = 0;
  return result;
}
