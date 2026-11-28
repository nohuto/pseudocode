/*
 * XREFs of TcpTcbEcnProcessCwndReduction @ 0x140110B8C
 * Callers:
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x140098D84 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     CcmClientEnterLossRecovery @ 0x1400ACFF8 (CcmClientEnterLossRecovery.c)
 *     CcmClientTimeout @ 0x140110A70 (CcmClientTimeout.c)
 *     CcmClientEcnEcho @ 0x14013F1C0 (CcmClientEcnEcho.c)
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
