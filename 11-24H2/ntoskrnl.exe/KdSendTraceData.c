/*
 * XREFs of KdSendTraceData
 * Callers:
 *     EtwpSendBufferToDebugger
 *     EtwpSendTraceEvent
 * Callees:
 *     __security_check_cookie
 *     KdEnterDebugger
 *     KdExitDebugger
 *     memmove
 *     memset_0
 */

void __fastcall KdSendTraceData(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int v4; // edi
  _DWORD *v5; // rax
  __int64 v6; // rcx
  const void **v7; // rbx
  bool v8; // r15
  char *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v12; // [rsp+28h] [rbp-39h] BYREF
  __int128 v13; // [rsp+38h] [rbp-29h] BYREF
  int v14; // [rsp+48h] [rbp-19h] BYREF
  __int16 v15; // [rsp+4Ch] [rbp-15h]
  __int16 Number; // [rsp+4Eh] [rbp-13h]
  unsigned int v17; // [rsp+50h] [rbp-11h]

  v2 = a2;
  v12 = 0LL;
  v13 = 0LL;
  memset_0(&v14, 0, 0x40uLL);
  v4 = 0;
  if ( (_DWORD)v2 )
  {
    v5 = (_DWORD *)(a1 + 8);
    v6 = (unsigned int)v2;
    do
    {
      v4 += *v5;
      v5 += 4;
      --v6;
    }
    while ( v6 );
  }
  v7 = (const void **)(a1 + 8);
  if ( v4 <= KdTransportMaxPacketSize - 64 )
  {
    v8 = KdEnterDebugger(0LL, 0LL);
    v9 = (char *)&KdpMessageBuffer;
    if ( (_DWORD)v2 )
    {
      do
      {
        memmove(v9, *(v7 - 1), *(unsigned int *)v7);
        v10 = *(unsigned int *)v7;
        v7 += 2;
        v9 += v10;
        --v2;
      }
      while ( v2 );
    }
    v15 = KeProcessorLevel;
    v14 = 13104;
    Number = KeGetPcr()->Prcb.Number;
    *((_QWORD *)&v13 + 1) = &v14;
    v17 = v4;
    LOWORD(v13) = 64;
    LOWORD(v12) = v4;
    *((_QWORD *)&v12 + 1) = &KdpMessageBuffer;
    KdSendPacket(9LL, (__int64)&v13, (__int64)&v12, (__int64)&KdDebuggerNotPresent + 4);
    LOBYTE(v11) = v8;
    KdExitDebugger(v11);
  }
}
