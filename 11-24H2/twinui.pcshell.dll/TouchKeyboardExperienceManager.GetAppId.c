/*
 * XREFs of ?GetAppId@TouchKeyboardExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::GetAppId(TouchKeyboardExperienceManager *this, HSTRING *a2)
{
  __int64 CurrentInputAppId; // rax
  const unsigned __int16 *v4; // rdx
  struct winrt::impl::hstring_header *v5; // rdx
  volatile signed __int32 *v6; // rax
  winrt::impl *v8; // [rsp+20h] [rbp-38h] BYREF
  void *v9[4]; // [rsp+28h] [rbp-30h] BYREF

  CurrentInputAppId = TouchKeyboardExperienceManager::GetCurrentInputAppId((__int64)this - 200, (__int64)v9);
  v4 = (const unsigned __int16 *)CurrentInputAppId;
  if ( *(_QWORD *)(CurrentInputAppId + 24) > 7uLL )
  {
    v4 = *(const unsigned __int16 **)CurrentInputAppId;
  }
  winrt::hstring::hstring((winrt::hstring *)&v8, v4, *(_DWORD *)(CurrentInputAppId + 16));
  std::wstring::_Tidy_deallocate(v9);
  v6 = (volatile signed __int32 *)winrt::impl::duplicate_hstring(v8, v5);
  winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)a2, v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v8);
  return 0LL;
}
