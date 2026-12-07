/*
 * XREFs of ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtensionKey(__int64 a1, unsigned __int16 *a2, _OWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // r8
  _BYTE v8[32]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-38h] BYREF

  std::wstring::assign((__int64)a3, (__int64)&LocaleName);
  std::wstring::wstring((__int64)v8, (__int64)L"\\");
  std::wstring::push_back((__int64)v8, *a2);
  v5 = std::wstring::wstring(
         (__int64)v9,
         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks");
  std::wstring::operator=(a3, v5);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::append((__int64)a3, (__int64)v8, v6);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return 0LL;
}
