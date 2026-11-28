/*
 * XREFs of ?GetRuntimeClassName@?$implements@VSkipOwnerDisableSite@@UIServiceProvider@@@winrt@@EEBA?AUhstring@2@XZ @ 0x180451850
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180163A10 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

_QWORD *__fastcall winrt::implements<SkipOwnerDisableSite,IServiceProvider>::GetRuntimeClassName(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[1] = 38LL;
  v5[0] = L"{6d5140c1-7436-11ce-8034-00aa006009fa}";
  winrt::hstring::hstring(a2, (__int64)v5, a3);
  return a2;
}
