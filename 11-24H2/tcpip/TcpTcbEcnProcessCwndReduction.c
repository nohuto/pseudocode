/*
 * XREFs of TcpTcbEcnProcessCwndReduction @ 0x1401108EC
 * Callers:
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1400989C4 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     CcmClientEnterLossRecovery @ 0x1400ACC38 (CcmClientEnterLossRecovery.c)
 *     CcmClientTimeout @ 0x1401107D0 (CcmClientTimeout.c)
 *     CcmClientEcnEcho @ 0x14013F030 (CcmClientEcnEcho.c)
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
