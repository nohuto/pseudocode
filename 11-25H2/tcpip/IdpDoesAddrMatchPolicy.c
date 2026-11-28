/*
 * XREFs of IdpDoesAddrMatchPolicy @ 0x1402840D0
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x140283870 (IdpCalloutClassifyV6.c)
 * Callees:
 *     IdpDoesAddrMatchV6Subnet @ 0x14018FD5C (IdpDoesAddrMatchV6Subnet.c)
 *     IdpGetIPAddrsFromInFixedValues @ 0x1402841C4 (IdpGetIPAddrsFromInFixedValues.c)
 */

__int64 __fastcall IdpDoesAddrMatchPolicy(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v6 = 0LL;
  v7 = 0LL;
  IdpGetIPAddrsFromInFixedValues(a1, a2, &v6, &v7);
  if ( (unsigned int)IdpDoesAddrMatchV6Subnet(v6, a3 + 96) )
    return (unsigned int)IdpDoesAddrMatchV6Subnet(v7, a3 + 113) != 0;
  return v3;
}
