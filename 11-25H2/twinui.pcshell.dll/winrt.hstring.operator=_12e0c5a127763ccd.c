/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?OnUINavigationControllerAdded@GamingOverlayExperienceManager@@AEAAXUIInspectable@Foundation@Windows@winrt@@AEBUUINavigationController@Input@Gaming@45@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

volatile signed __int32 **__fastcall winrt::hstring::operator=(volatile signed __int32 **a1, __int64 a2)
{
  struct winrt::impl::shared_hstring_header **v3; // rax
  struct winrt::impl::shared_hstring_header *v4; // rbx
  struct winrt::impl::shared_hstring_header *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = winrt::hstring::hstring(&v6, a2);
  if ( a1 != (volatile signed __int32 **)v3 )
  {
    v4 = *v3;
    *v3 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
    winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
    *a1 = (volatile signed __int32 *)v4;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v6);
  return a1;
}
