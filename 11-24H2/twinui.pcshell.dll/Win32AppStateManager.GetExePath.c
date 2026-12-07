/*
 * XREFs of ?GetExePath@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetExePathFromAppId@ExePathToAppIdMapping@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Win32AppStateManager::GetExePath(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v4; // rbx
  void *v6[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a1 + 160;
  std::wstring::wstring((char **)v6, a3);
  ExePathToAppIdMapping::GetExePathFromAppId(v4, a2, (__int64 *)v6);
  std::wstring::_Tidy_deallocate(v6);
  return a2;
}
