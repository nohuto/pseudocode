/*
 * XREFs of TcpAllocateUrgentTcbDelivery @ 0x140135F68
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpRequestReceive @ 0x1400A69C8 (TcpRequestReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpAllocateUrgentTcbDelivery(__int64 a1)
{
  __int64 result; // rax

  result = ExAllocatePool2(64LL, 104LL, 1146446676LL);
  *(_QWORD *)(a1 + 656) = result;
  if ( result )
  {
    *(_QWORD *)(result + 64) = result + 40;
    return *(_QWORD *)(a1 + 656);
  }
  return result;
}
