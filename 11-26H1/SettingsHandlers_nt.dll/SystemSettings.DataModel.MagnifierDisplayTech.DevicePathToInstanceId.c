/*
 * XREFs of ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 * Callers:
 *     ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::MagnifierDisplayTech::DevicePathToInstanceId(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  _WORD *v7; // r8
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  std::wstring::wstring(a1, a2);
  if ( !std::wstring::rfind((__int64)a1, (__int64)L"\\\\?\\") || !std::wstring::rfind((__int64)a1, (__int64)L"\\\\.\\") )
  {
    v3 = std::wstring::substr((__int64)a1, (__int64)v9, 4uLL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(a1, v3);
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  v4 = std::wstring::find((__int64)a1, (__int64)L"#{");
  if ( v4 != -1LL )
  {
    v5 = std::wstring::substr((__int64)a1, (__int64)v9, 0LL, v4);
    std::wstring::operator=(a1, v5);
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a1);
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a1) + 2LL * a1[2];
  while ( v7 != (_WORD *)v6 )
  {
    if ( *v7 == 35 )
    {
      *v7 = 92;
    }
    ++v7;
  }
  return a1;
}
