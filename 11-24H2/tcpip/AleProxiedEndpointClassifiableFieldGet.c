/*
 * XREFs of AleProxiedEndpointClassifiableFieldGet @ 0x140120D60
 * Callers:
 *     <none>
 * Callees:
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x140120DAC (AleProxiedEndpointGetQueryEndpointByType.c)
 *     AleEndpointContextClassifiableFieldGet @ 0x140120E9C (AleEndpointContextClassifiableFieldGet.c)
 */

__int64 __fastcall AleProxiedEndpointClassifiableFieldGet(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v8[0] = 0LL;
  result = AleProxiedEndpointGetQueryEndpointByType(a1, a2, v8);
  if ( !result )
    return AleEndpointContextClassifiableFieldGet(v8[0], a3, a4, a5);
  return result;
}
