/*
 * XREFs of ??$hstring_convert@I@impl@winrt@@YA?AUhstring@1@I@Z @ 0x1801FE5D8
 * Callers:
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1801FF0E8 (-EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV-$ComPtr@V-$AgileO.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18003918C (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_Integer_to_chars@I@std@@YA?AUto_chars_result@0@PEADQEADIH@Z @ 0x1801FE2FC (--$_Integer_to_chars@I@std@@YA-AUto_chars_result@0@PEADQEADIH@Z.c)
 */

_QWORD *__fastcall winrt::impl::hstring_convert<unsigned int>(_QWORD *a1, unsigned int a2)
{
  char *v3; // rcx
  char *i; // rdx
  __int16 v5; // ax
  _QWORD v7[3]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v9[8]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v10[64]; // [rsp+70h] [rbp+7h] BYREF

  v7[0] = a1;
  std::_Integer_to_chars<unsigned int>((__int64)v7, v8, (__int64)v9, a2);
  v3 = v10;
  for ( i = v8; i != (char *)v7[0]; v3 += 2 )
  {
    v5 = *i++;
    *(_WORD *)v3 = v5;
  }
  v7[0] = v10;
  v7[1] = (v3 - v10) >> 1;
  winrt::hstring::hstring(a1, (__int64)v7);
  return a1;
}
