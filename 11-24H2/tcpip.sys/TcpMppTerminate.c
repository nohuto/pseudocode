/*
 * XREFs of TcpMppTerminate
 * Callers:
 *     TcpMppInitialize
 *     TcpStopSecurityModule
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_140232BB8;
  if ( (dword_140232BB8 & 1) != 0 )
  {
    return NetioShutdownWorkQueue((__int64)&unk_140232B58);
  }
  return result;
}
