/*
 * XREFs of IpmiLibWriteOneByte
 * Callers:
 *     IpmiLibpHandleReadInterrupt
 *     IpmiLibpKcsHandleError
 *     IpmiLibpKcsReceiveResponseFromBmc
 *     IpmiLibpKcsSendRequestToBMC
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IpmiLibWriteOneByte(__int64 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  unsigned __int8 result; // al
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( unk_140EFA2D8 )
  {
    result = a3;
    __outbyte(xmmword_140EFA320 + a2 * BYTE8(WheaIpmiContext), a3);
  }
  else
  {
    result = xmmword_140EFA320;
    *(_BYTE *)(BYTE8(WheaIpmiContext) * (unsigned int)a2 + (_QWORD)xmmword_140EFA320) = a3;
    _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  }
  return result;
}
