/*
 * XREFs of RssHashComputeToeplitzPortHash @ 0x1400267B0
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssHashComputeToeplitzPortHash(__int16 a1, __int16 a2, __int16 a3)
{
  unsigned int v3; // edi
  int v4; // ebx
  __int16 v6; // [rsp+38h] [rbp+10h] BYREF
  __int16 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v3 = 8;
  if ( a1 != 2 )
    v3 = 32;
  v4 = RtlComputeToeplitzHash(RssToeplitzHashContext, &v6, 2LL, v3 + 2);
  return v4 ^ (unsigned int)RtlComputeToeplitzHash(RssToeplitzHashContext, &v7, 2LL, v3);
}
