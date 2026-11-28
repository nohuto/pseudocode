/*
 * XREFs of TcpTcbReassemblyClearDsack @ 0x1400A38A4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpOptionsForTcbAckSend @ 0x1400A36B0 (TcpOptionsForTcbAckSend.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1400A4D90 (TcpTcbSetReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblyClearDsack(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 124);
  if ( (result & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 936) + 44LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) = 0;
    result = *(_QWORD *)(a1 + 936);
    if ( !*(_WORD *)(result + 32) )
      return TcpTcbSetReassembly(a1, 0LL);
  }
  return result;
}
