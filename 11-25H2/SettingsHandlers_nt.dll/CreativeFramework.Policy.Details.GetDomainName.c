/*
 * XREFs of ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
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
  {
    return 0;
  }
  v3 = wcscspn(NameBuffer, L"\\");
  _o_wcsncpy_s((__int64)this, 100LL, (__int64)NameBuffer, v3);
  return 1;
}
