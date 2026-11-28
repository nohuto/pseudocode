/*
 * XREFs of Ipv4pConfigureIscsiInterface @ 0x1400984EC
 * Callers:
 *     Ipv4pAddressInterface @ 0x140097EF0 (Ipv4pAddressInterface.c)
 * Callees:
 *     EdpAuditFree @ 0x1400992B4 (EdpAuditFree.c)
 *     NetioAllocateAndGetIbftTable @ 0x1400992D8 (NetioAllocateAndGetIbftTable.c)
 *     Ipv4pConfigureIscsiAddress @ 0x140193400 (Ipv4pConfigureIscsiAddress.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x140193450 (Ipv4pConfigureIscsiRoutes.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall Ipv4pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  unsigned int v5; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v6 = 0LL;
  v5 = 0;
  memmove(v7, (const void *)(v1 + 304), *(unsigned __int8 *)(v1 + 2));
  if ( (int)NetioAllocateAndGetIbftTable(
              (unsigned int)v7,
              *(unsigned __int8 *)(v1 + 2),
              (unsigned int)&v6,
              (unsigned int)&v5,
              2) >= 0 )
  {
    v3 = Ipv4pConfigureIscsiAddress(a1, v6);
    if ( v3 >= 0 )
      v3 = Ipv4pConfigureIscsiRoutes(a1, v6, v5);
  }
  else
  {
    v3 = 0;
  }
  EdpAuditFree(v6);
  return (unsigned int)v3;
}
