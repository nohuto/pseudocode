/*
 * XREFs of TcpAllocateUrgentTcbDelivery
 * Callers:
 *     TcpRequestReceive
 *     TcpTcbCarefulDatagram
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TcpAllocateUrgentTcbDelivery(__int64 a1)
{
  _QWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'DUcT');
  *(_QWORD *)(a1 + 656) = result;
  if ( result )
  {
    result[8] = result + 5;
    return *(_QWORD **)(a1 + 656);
  }
  return result;
}
