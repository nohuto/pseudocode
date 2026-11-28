/*
 * XREFs of ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007A980
 * Callers:
 *     ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x18007DDA0 (-ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004863C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180049C48 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180080B84 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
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
  if ( !std::wstring::rfind(a1, L"\\\\?\\") || !std::wstring::rfind(a1, L"\\\\.\\") )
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
      *v7 = 92;
    ++v7;
  }
  return a1;
}
