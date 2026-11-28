/*
 * XREFs of AleProxiedEndpointMetadataValueGet @ 0x140120D10
 * Callers:
 *     <none>
 * Callees:
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x140120DAC (AleProxiedEndpointGetQueryEndpointByType.c)
 *     AleEndpointContextMetadataValueGet @ 0x140120FE4 (AleEndpointContextMetadataValueGet.c)
 */

__int64 __fastcall AleProxiedEndpointMetadataValueGet(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[0] = 0LL;
  result = AleProxiedEndpointGetQueryEndpointByType(a1, a2, v7);
  if ( !result )
    return AleEndpointContextMetadataValueGet(v7[0], a3, a4);
  return result;
}
