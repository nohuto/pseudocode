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

  result = (unsigned int)dword_140232A78;
  if ( (dword_140232A78 & 1) != 0 )
  {
    return NetioShutdownWorkQueue((__int64)&unk_140232A18);
  }
  return result;
}
