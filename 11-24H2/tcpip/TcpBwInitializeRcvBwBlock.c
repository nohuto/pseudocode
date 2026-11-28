/*
 * XREFs of TcpBwInitializeRcvBwBlock @ 0x1400A7A60
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1400A7F90 (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpBwInitializeBandwidthBlock @ 0x1400A86F0 (TcpBwInitializeBandwidthBlock.c)
 */

__int64 __fastcall TcpBwInitializeRcvBwBlock(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a2 + 48) &= 0xFCu;
  *(_DWORD *)(a2 + 40) = 0;
  *(_BYTE *)(a2 + 44) = 0;
  *(_DWORD *)(a2 + 52) = 0;
  return TcpBwInitializeBandwidthBlock();
}
