/*
 * XREFs of IpmiLibReadOneByte
 * Callers:
 *     IpmiLibpKcsHandleError
 *     IpmiLibpKcsReceiveResponseFromBmc
 *     IpmiLibpKcsSendRequestToBMC
 *     IpmiLibpKcsSpinRegister
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IpmiLibReadOneByte(__int64 a1, unsigned __int8 a2)
{
  if ( unk_140EFA318 )
  {
    return __inbyte(xmmword_140EFA360 + a2 * BYTE8(WheaIpmiContext));
  }
  else
  {
    return *(_BYTE *)(xmmword_140EFA360 + a2 * (unsigned int)BYTE8(WheaIpmiContext));
  }
}
