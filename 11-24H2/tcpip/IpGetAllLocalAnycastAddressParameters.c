/*
 * XREFs of IpGetAllLocalAnycastAddressParameters @ 0x14017C940
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D8A94 (IppGetAllLocalAddressParameters.c)
 */

__int64 __fastcall IpGetAllLocalAnycastAddressParameters(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  result = IppGetAllLocalAddressParameters(a1, 2, &v2);
  if ( (int)result >= 0 )
  {
    IppDereferenceLocalAddress(v2);
    return 0LL;
  }
  return result;
}
