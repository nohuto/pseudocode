/*
 * XREFs of ??$make_range@V?$iterator_t@V?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@wil@@YA?AV?$pointer_range@V?$iterator_t@V?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@@details@0@V?$iterator_t@V?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@0@0@Z
 * Callers:
 *     ?AuditWebSearchExtensions@UndockedSearchAppExperienceManager@@CAXXZ
 * Callees:
 *     ??0?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@AEBV012@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall wil::make_range<wil::reg::iterator_t<wil::reg::value_iterator_data<std::wstring>>>(
        __int64 a1,
        void **a2,
        void **a3)
{
  void *v7[8]; // [rsp+20h] [rbp-98h] BYREF
  void *v8[11]; // [rsp+60h] [rbp-58h] BYREF

  wil::reg::value_iterator_data<std::wstring>::value_iterator_data<std::wstring>((__int64)v8, (__int64)a3);
  wil::reg::value_iterator_data<std::wstring>::value_iterator_data<std::wstring>((__int64)v7, (__int64)a2);
  wil::reg::value_iterator_data<std::wstring>::value_iterator_data<std::wstring>(a1, (__int64)v7);
  wil::reg::value_iterator_data<std::wstring>::value_iterator_data<std::wstring>(a1 + 64, (__int64)v8);
  std::wstring::_Tidy_deallocate(v7);
  std::wstring::_Tidy_deallocate(v8);
  std::wstring::_Tidy_deallocate(a2);
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
