/*
 * XREFs of ?get@?$runtime_class_name@UIExplorerCommand@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x1804E2824
 * Callers:
 *     ?GetRuntimeClassName@?$implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@winrt@@EEBA?AUhstring@2@XZ @ 0x1804E1630 (-GetRuntimeClassName@-$implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@win.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180163A10 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

_QWORD *__fastcall winrt::impl::runtime_class_name<IExplorerCommand,void>::get(_QWORD *a1, __int64 a2, unsigned int a3)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[1] = 38LL;
  v5[0] = L"{a08ce4d0-fa25-44ab-b57c-c7b1c323e0b9}";
  winrt::hstring::hstring(a1, (__int64)v5, a3);
  return a1;
}
