/*
 * XREFs of Ipv4pConfigureIscsiInterface
 * Callers:
 *     Ipv4pAddressInterface
 * Callees:
 *     __security_check_cookie
 *     EdpAuditFree
 *     Ipv4pConfigureIscsiAddress
 *     Ipv4pConfigureIscsiRoutes
 *     memmove
 *     NetioAllocateAndGetIbftTable
 */

__int64 __fastcall Ipv4pConfigureIscsiInterface(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  unsigned int v5; // [rsp+30h] [rbp-48h] BYREF
  void *v6; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  v1 = a1[6];
  v6 = 0LL;
  v5 = 0;
  memmove(v7, (const void *)(v1 + 304), *(unsigned __int8 *)(v1 + 2));
  if ( (int)NetioAllocateAndGetIbftTable((__int64)v7, *(unsigned __int8 *)(v1 + 2), &v6, &v5, 2) >= 0 )
  {
    v3 = Ipv4pConfigureIscsiAddress((__int64)a1, (__int64)v6);
    if ( v3 >= 0 )
    {
      v3 = Ipv4pConfigureIscsiRoutes(a1, (__int64)v6, v5);
    }
  }
  else
  {
    v3 = 0;
  }
  EdpAuditFree(v6);
  return (unsigned int)v3;
}
