/*
 * XREFs of TcpMppTerminate @ 0x14015410C
 * Callers:
 *     TcpMppInitialize @ 0x140153488 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x140154290 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_140232A78;
  if ( (dword_140232A78 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_140232A18);
  return result;
}
