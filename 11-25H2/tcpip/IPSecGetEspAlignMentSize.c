/*
 * XREFs of IPSecGetEspAlignMentSize @ 0x140274BE4
 * Callers:
 *     IPSecGetSessionInformationFromSa @ 0x140274764 (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x140274A6C (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecValidateEspInboundOnInit @ 0x140274B3C (IPSecValidateEspInboundOnInit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetEspAlignMentSize(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( !a1 )
    return 4LL;
  v1 = *(unsigned __int8 *)(a1 + 1);
  if ( (unsigned __int8)(v1 - 6) <= 2u )
    return 4LL;
  result = (unsigned __int8)byte_140229659[48 * v1];
  if ( (unsigned int)result < 4 )
    return 4LL;
  return result;
}
