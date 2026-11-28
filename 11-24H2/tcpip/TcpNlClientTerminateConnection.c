/*
 * XREFs of TcpNlClientTerminateConnection @ 0x140109D50
 * Callers:
 *     <none>
 * Callees:
 *     TcpDeleteTcbWithSource @ 0x140109DD0 (TcpDeleteTcbWithSource.c)
 */

__int64 __fastcall TcpNlClientTerminateConnection(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a2) = *(_BYTE *)(a1 + 16);
  LOBYTE(a3) = (unsigned __int8)a2 >> 1;
  LOBYTE(a2) = a2 & 1;
  LOBYTE(a3) = a3 & 1;
  return TcpDeleteTcbWithSource(*(_QWORD *)(a1 + 8), a2, a3);
}
