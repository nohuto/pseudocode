/*
 * XREFs of TcpValidateControlReceive @ 0x140096B60
 * Callers:
 *     TcpControlReceive @ 0x140096AB4 (TcpControlReceive.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall TcpValidateControlReceive(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  PVOID result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)(v2 + 24) < 0x14u )
    return 0LL;
  result = NdisGetDataBuffer(*(PNET_BUFFER *)(v1 + 8), 0x14u, 0LL, 1u, 0);
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v2 + 8) + 40LL) - *(_DWORD *)(v2 + 16)) < 0x14 )
    return 0LL;
  return result;
}
