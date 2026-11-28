/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd @ 0x1400ABE60
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpDeliverInput @ 0x1400A68C0 (TcpDeliverInput.c)
 * Callees:
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpComputeTcbRcvWnd @ 0x1400ABEE0 (TcpComputeTcbRcvWnd.c)
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2, char a3)
{
  int v3; // eax
  int v7; // ebx
  __int64 v8; // rcx

  v3 = *(_DWORD *)(a1 + 120);
  if ( (v3 & 0x400) == 0 )
    return 0;
  if ( (v3 & 0x1000) != 0 )
    return 0;
  if ( (v3 & 0x2000) != 0 )
    return 0;
  v7 = *(_DWORD *)(a1 + 544);
  if ( v7 == (unsigned int)TcpComputeTcbRcvWnd(a1) )
    return 0;
  *(_DWORD *)(v8 + 120) |= 0x1000u;
  if ( !a3 )
    TcpTcbDelay(v8, a2);
  return 1;
}
