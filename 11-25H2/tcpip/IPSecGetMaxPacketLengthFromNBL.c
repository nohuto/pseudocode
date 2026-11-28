/*
 * XREFs of IPSecGetMaxPacketLengthFromNBL @ 0x14027D864
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x14013FFEC (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x140264934 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IPSecSetupSendSessionInfo @ 0x14026B240 (IPSecSetupSendSessionInfo.c)
 *     IPSecIsPacketFragmentation @ 0x14026DE18 (IPSecIsPacketFragmentation.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1402717B0 (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetMaxPacketLengthFromNBL(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax
  unsigned int v3; // ecx

  v1 = *(__int64 **)(a1 + 8);
  result = 0LL;
  while ( v1 )
  {
    v3 = *((_DWORD *)v1 + 6);
    v1 = (__int64 *)*v1;
    if ( v3 <= (unsigned int)result )
      v3 = result;
    result = v3;
  }
  return result;
}
