/*
 * XREFs of ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18026E95C
 * Callers:
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x18026DB88 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18026EA0C (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800480E0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800E4A0C (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtensionKey(__int64 a1, unsigned __int16 *a2, _OWORD *a3)
{
  __int64 v5; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-38h] BYREF

  std::wstring::assign((__int64)a3, (__int64)&LocaleName);
  std::wstring::wstring((__int64)v7, (__int64)L"\\");
  std::wstring::push_back((__int64)v7, *a2);
  v5 = std::wstring::wstring(
         (__int64)v8,
         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks");
  std::wstring::operator=(a3, v5);
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::append((__int64)a3, (__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return 0LL;
}
