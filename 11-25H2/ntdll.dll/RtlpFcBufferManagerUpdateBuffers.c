/*
 * XREFs of RtlpFcBufferManagerUpdateBuffers
 * Callers:
 *     RtlpFcUpdateLocalConfiguration
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlUpdateSwapReference
 */

void *__fastcall RtlpFcBufferManagerUpdateBuffers(_RTL_SRWLOCK *a1, volatile __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rsi
  char *v10; // rax
  char *v11; // rcx

  v4 = a1->Value & 1;
  v5 = (unsigned int)v4;
  v7 = 4LL;
  v8 = ((_BYTE)v4 - 1) & 1;
  v9 = 12 * v4;
  v10 = (char *)&a1[12 * v4 + 3] - a3;
  v11 = (char *)&a1[12 * v8 + 3] - a3;
  do
  {
    if ( *(_QWORD *)a3 )
    {
      *(_OWORD *)&v11[a3] = *(_OWORD *)a3;
      *(_QWORD *)&v11[a3 + 16] = *(_QWORD *)(a3 + 16);
      *(_OWORD *)a3 = *(_OWORD *)&v10[a3];
      *(_QWORD *)(a3 + 16) = *(_QWORD *)&v10[a3 + 16];
    }
    else
    {
      *(_OWORD *)&v11[a3] = *(_OWORD *)&v10[a3];
      *(_QWORD *)&v11[a3 + 16] = *(_QWORD *)&v10[a3 + 16];
    }
    a3 += 24LL;
    --v7;
  }
  while ( v7 );
  a1[v8 + 27].Value = a2;
  RtlUpdateSwapReference((volatile __int64 *)a1, v8);
  a1[v5 + 27].Value = 0LL;
  return memset_thunk_772440563353939046(&a1[v9 + 3], 0, 0x60uLL);
}
