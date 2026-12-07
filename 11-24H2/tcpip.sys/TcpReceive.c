/*
 * XREFs of TcpReceive
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppLbIndicatePackets
 *     IppProcessDeliverList
 *     TcpNlClientReceiveDatagrams
 *     TcpNlClientReceivePreValidatedDatagrams
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL
 *     TcpFlushDelay
 *     TcpGetReceiveDatagramKey
 *     TcpMatchReceive
 *     TcpMppQuerySynDropRate
 *     TcpQueryMicrosecondCount
 *     TcpValidateReceive
 */

__int64 __fastcall TcpReceive(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int LockArray_high; // r14d
  char *v7; // rax
  unsigned __int64 v9; // rdx
  _DWORD *v10; // rsi
  unsigned __int64 MicrosecondCount; // rax
  int *v12; // rbp
  char v13; // r9
  __int64 v14; // rdi
  char v15; // bp
  __int16 v16; // r12
  __int16 v17; // r13
  __int16 *v18; // r14
  __int64 v19; // r9
  _DWORD *v20; // rax
  __int64 result; // rax
  int v22; // ecx
  __int64 v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-58h]
  unsigned int v26; // [rsp+90h] [rbp+8h]
  unsigned int v27; // [rsp+98h] [rbp+10h]
  __int64 v29; // [rsp+A8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (char *)qword_14022D718;
  v9 = (unsigned __int64)LockArray_high << 6;
  v10 = (char *)ReceiveDpcTable + v9;
  v26 = LockArray_high;
  v27 = 0;
  v29 = 0LL;
  *(_DWORD *)((char *)ReceiveDpcTable + v9 + 20) = 1;
  ++*(_DWORD *)&v7[v9];
  if ( a4 && (_DWORD *)*a4 == v10 )
  {
    v10[1] = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
    v13 = 0;
  }
  else
  {
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 1);
    v12 = v10 + 2;
    v10[1] = MicrosecondCount / 0x3E8;
    TcpMppQuerySynDropRate((__int64)(v10 + 3), v10 + 4, v10 + 2, MicrosecondCount / 0x3E8);
    v13 = 0;
    if ( SynAttackInProgress )
    {
      v22 = SynDropRate;
      if ( *v12 > (unsigned int)SynDropRate )
      {
        v22 = *v12;
      }
      *v12 = v22;
    }
    if ( a4 )
    {
      *a4 = v10;
    }
  }
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      ++v27;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) |= 0x100u;
      if ( a3 != v13 )
      {
        *(_QWORD *)(a2 + 80) = TcpValidateReceive(a1, a2, v26);
        v13 = 0;
      }
      v18 = *(__int16 **)(a2 + 80);
      v29 += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
      if ( !v18 )
      {
        if ( v14 )
        {
          LOBYTE(v25) = v15;
          LOWORD(v24) = v17;
          LOWORD(v23) = v16;
          TcpMatchReceive(a1, v14, a2, v10, v23, v24, v25);
          v13 = 0;
          v14 = 0LL;
          v15 = 0;
        }
        goto LABEL_17;
      }
      if ( !v14 )
      {
        goto LABEL_23;
      }
      if ( v17 != *v18
        || v16 != v18[1]
        || *(_QWORD *)(v14 + 32) != *(_QWORD *)(a2 + 32)
        || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(const void **)(v14 + 24), *(const void **)(a2 + 24)) )
      {
        break;
      }
      v15 |= *((_BYTE *)v18 + 13);
LABEL_17:
      a2 = *(_QWORD *)a2;
      if ( !a2 )
      {
        if ( v14 )
        {
          LOBYTE(v25) = v15;
          LOWORD(v24) = v17;
          LOWORD(v23) = v16;
          TcpMatchReceive(a1, v14, 0LL, v10, v23, v24, v25);
        }
        LockArray_high = v26;
        goto LABEL_21;
      }
    }
    LOBYTE(v25) = v15;
    LOWORD(v24) = v17;
    LOWORD(v23) = v16;
    TcpMatchReceive(a1, v14, a2, v10, v23, v24, v25);
LABEL_23:
    v16 = v18[1];
    v17 = *v18;
    v15 = *((_BYTE *)v18 + 13);
    v14 = a2;
    *(_QWORD *)(a2 + 88) = TcpGetReceiveDatagramKey(a1, (_QWORD *)a2, v16, *v18);
    v13 = 0;
    goto LABEL_17;
  }
LABEL_21:
  v19 = 192LL * LockArray_high;
  *(_QWORD *)(v19 + *(_QWORD *)(a1 + 128) + 48) += v29;
  v20 = qword_14022D718;
  *(_QWORD *)(v19 + *(_QWORD *)(a1 + 128) + 40) += v27;
  --v20[16 * (unsigned __int64)LockArray_high];
  result = TcpFlushDelay(LockArray_high, (unsigned int)v10[1]);
  v10[5] = 0;
  return result;
}
