/*
 * XREFs of Ipv6pConfigureIscsiInterface
 * Callers:
 *     Ipv6pAddressInterface
 * Callees:
 *     __security_check_cookie
 *     EdpAuditFree
 *     IN6_IS_ADDR_V4MAPPED
 *     IppConfigureIscsiAddress
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     memmove
 *     NetioAllocateAndGetIbftTable
 */

__int64 __fastcall Ipv6pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int IbftTable; // eax
  __int64 v4; // rdi
  int v5; // ebx
  __int128 v7; // xmm0
  IN_ADDR *v8; // rcx
  unsigned int v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  _BYTE v13[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v10 = 0LL;
  v9 = 0;
  memmove(v13, (const void *)(v1 + 304), *(unsigned __int8 *)(v1 + 2));
  IbftTable = NetioAllocateAndGetIbftTable((__int64)v13, *(unsigned __int8 *)(v1 + 2), &v10, &v9, 23);
  v4 = v10;
  if ( IbftTable >= 0 )
  {
    v7 = *(_OWORD *)(v10 + 6);
    v11 = *(_QWORD *)(a1 + 16);
    v12 = v7;
    v5 = IppConfigureIscsiAddress((volatile signed __int64 *)a1, (__int64)&v11, v10);
    if ( v5 >= 0 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 24)) )
      {
        v5 = -1073741811;
      }
      else
      {
        v5 = IppConfigureIscsiTargetAndDefaultRoutes((__int64 *)a1, v4, v9, v8);
      }
    }
  }
  else
  {
    v5 = 0;
  }
  EdpAuditFree((void *)v4);
  return (unsigned int)v5;
}
