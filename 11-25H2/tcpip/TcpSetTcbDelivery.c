/*
 * XREFs of TcpSetTcbDelivery @ 0x1400A5C80
 * Callers:
 *     TcpFlushTcbDelivery @ 0x140035F80 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1400A57FC (TcpDeliverDataToClient.c)
 *     TcpPushRequestReceive @ 0x1401408F0 (TcpPushRequestReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcbDelivery(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int v3; // r9d
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 120);
  if ( a2 == a1 + 552 )
    result = (v3 ^ (a3 << 20)) & 0x100000;
  else
    result = (v3 ^ (a3 << 21)) & 0x200000;
  *(_DWORD *)(a1 + 120) = result ^ v3;
  return result;
}
