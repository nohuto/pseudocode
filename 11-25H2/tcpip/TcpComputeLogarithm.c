/*
 * XREFs of TcpComputeLogarithm @ 0x1400A5630
 * Callers:
 *     TcpComputeProbeRtoTcbSend @ 0x1400A3950 (TcpComputeProbeRtoTcbSend.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4940 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1400A54F0 (TcpTcbReassemblyCheckQuota.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpComputeLogarithm(int a1)
{
  char v2; // r8
  char i; // cl

  if ( !a1 )
    return 0;
  v2 = (a1 & 0xFFFF0000) != 0 ? 32 : 16;
  for ( i = (a1 & 0xFFFF0000) != 0 ? 24 : 8; ((255 << i) & a1) == 0; i = v2 - 8 )
    v2 -= 8;
  for ( ; !_bittest(&a1, (unsigned __int8)(v2 - 1)); --v2 )
    ;
  return v2 - 1;
}
