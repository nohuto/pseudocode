/*
 * XREFs of TcpTcbEcnProcessCwndReduction
 * Callers:
 *     CcmClientEcnEcho
 *     CcmClientEnterLossRecovery
 *     CcmClientTimeout
 *     TcpRefreshMssAndRetransmitTcbSend
 * Callees:
 *     <none>
 */

int __fastcall TcpTcbEcnProcessCwndReduction(__int64 a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 808);
  if ( (result & 0x400) != 0 )
  {
    result |= 0x1000u;
    *(_DWORD *)(a1 + 808) = result;
  }
  return result;
}
