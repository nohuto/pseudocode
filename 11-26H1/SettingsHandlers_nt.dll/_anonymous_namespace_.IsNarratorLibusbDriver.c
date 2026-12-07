/*
 * XREFs of _anonymous_namespace_::IsNarratorLibusbDriver
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall anonymous_namespace_::IsNarratorLibusbDriver(__int64 a1)
{
  __int64 v2; // rax
  const wchar_t *v3; // rax
  size_t v4; // rdx
  const wchar_t *v5; // r10
  _BYTE v7[16]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-48h]
  _BYTE v9[32]; // [rsp+40h] [rbp-38h] BYREF

  std::wstring::wstring((__int64)v7, (__int64)L"(Narrator) LibUSB-1.0:");
  v2 = std::wstring::substr(a1, (__int64)v9, 0LL, v8);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2, *(_QWORD *)(v2 + 16));
  v3 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v7);
  LOBYTE(a1) = std::_Traits_equal<std::char_traits<unsigned short>>(v5, v4, v3, v8);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return (_BYTE)a1 != 0;
}
