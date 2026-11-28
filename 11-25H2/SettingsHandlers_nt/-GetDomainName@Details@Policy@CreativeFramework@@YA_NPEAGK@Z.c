/*
 * XREFs of ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z @ 0x1801179A8
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x180117C58 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 */

char __fastcall CreativeFramework::Policy::Details::GetDomainName(
        CreativeFramework::Policy::Details *this,
        unsigned __int16 *a2)
{
  size_t v3; // rax
  ULONG nSize[4]; // [rsp+20h] [rbp-F8h] BYREF
  WCHAR NameBuffer[104]; // [rsp+30h] [rbp-E8h] BYREF

  memset_0(NameBuffer, 0, 0xC8uLL);
  nSize[0] = 100;
  if ( !GetUserNameExW(NameDnsDomain, NameBuffer, nSize) )
    return 0;
  v3 = wcscspn((const wchar_t *)NameBuffer, L"\\");
  _o_wcsncpy_s(this, 100LL, NameBuffer, v3);
  return 1;
}
