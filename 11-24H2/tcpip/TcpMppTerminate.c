/*
 * XREFs of TcpMppTerminate @ 0x14015432C
 * Callers:
 *     TcpMppInitialize @ 0x1401536A8 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1401544B0 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_140232BB8;
  if ( (dword_140232BB8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_140232B58);
  return result;
}
