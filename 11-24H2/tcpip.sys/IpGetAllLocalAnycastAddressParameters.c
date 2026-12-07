/*
 * XREFs of IpGetAllLocalAnycastAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppGetAllLocalAddressParameters
 */

__int64 __fastcall IpGetAllLocalAnycastAddressParameters(__int64 *a1)
{
  __int64 result; // rax
  PVOID *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  result = IppGetAllLocalAddressParameters(a1, 2, &v2);
  if ( (int)result >= 0 )
  {
    IppDereferenceLocalAddress((__int64)v2);
    return 0LL;
  }
  return result;
}
