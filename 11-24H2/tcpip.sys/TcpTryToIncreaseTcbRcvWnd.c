/*
 * XREFs of TcpTryToIncreaseTcbRcvWnd
 * Callers:
 *     TcpDeliverInput
 *     TcpSetSockOptTcb
 * Callees:
 *     TcpComputeTcbRcvWnd
 *     TcpTcbDelay
 */

char __fastcall TcpTryToIncreaseTcbRcvWnd(__int64 a1, unsigned int a2, char a3)
{
  int v3; // eax
  int v7; // ebx
  __int64 v8; // rcx

  v3 = *(_DWORD *)(a1 + 120);
  if ( (v3 & 0x400) == 0 )
  {
    return 0;
  }
  if ( (v3 & 0x1000) != 0 )
  {
    return 0;
  }
  if ( (v3 & 0x2000) != 0 )
  {
    return 0;
  }
  v7 = *(_DWORD *)(a1 + 544);
  if ( v7 == (unsigned int)TcpComputeTcbRcvWnd(a1) )
  {
    return 0;
  }
  *(_DWORD *)(v8 + 120) |= 0x1000u;
  if ( !a3 )
  {
    TcpTcbDelay(v8, a2);
  }
  return 1;
}
