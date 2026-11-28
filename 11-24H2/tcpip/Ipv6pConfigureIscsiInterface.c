/*
 * XREFs of Ipv6pConfigureIscsiInterface @ 0x1400991CC
 * Callers:
 *     Ipv6pAddressInterface @ 0x140098CA0 (Ipv6pAddressInterface.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     EdpAuditFree @ 0x1400992B4 (EdpAuditFree.c)
 *     NetioAllocateAndGetIbftTable @ 0x1400992D8 (NetioAllocateAndGetIbftTable.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1401794C4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppConfigureIscsiAddress @ 0x14017CCE4 (IppConfigureIscsiAddress.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall Ipv6pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int IbftTable; // eax
  __int64 v4; // rdi
  int v5; // ebx
  __int128 v7; // xmm0
  __int64 v8; // rcx
  unsigned int v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  _BYTE v13[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v10 = 0LL;
  v9 = 0;
  memmove(v13, (const void *)(v1 + 304), *(unsigned __int8 *)(v1 + 2));
  IbftTable = NetioAllocateAndGetIbftTable(
                (unsigned int)v13,
                *(unsigned __int8 *)(v1 + 2),
                (unsigned int)&v10,
                (unsigned int)&v9,
                23);
  v4 = v10;
  if ( IbftTable >= 0 )
  {
    v7 = *(_OWORD *)(v10 + 6);
    v11 = *(_QWORD *)(a1 + 16);
    v12 = v7;
    v5 = IppConfigureIscsiAddress(a1, &v11, v10);
    if ( v5 >= 0 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 24)) )
        v5 = -1073741811;
      else
        v5 = IppConfigureIscsiTargetAndDefaultRoutes(a1, v4, v9, v8);
    }
  }
  else
  {
    v5 = 0;
  }
  EdpAuditFree(v4);
  return (unsigned int)v5;
}
