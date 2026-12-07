/*
 * XREFs of _lambda_1757fd2f0ee4a88eb447f114cd667451_::operator()
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__oldLibusbDriverVersions__
 * Callees:
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *lambda_1757fd2f0ee4a88eb447f114cd667451_::operator()()
{
  _BYTE v1[16]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v2[32]; // [rsp+50h] [rbp-30h] BYREF

  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)&qword_1803A2200);
  std::wstring::wstring((__int64)v2, (__int64)L"1.0.22.11315");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2200,
    (__int64)v1,
    (__int64)v2);
  std::wstring::_Tidy_deallocate((__int64)v2);
  std::wstring::wstring((__int64)v2, (__int64)L"1.0.22.11316");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2200,
    (__int64)v1,
    (__int64)v2);
  std::wstring::_Tidy_deallocate((__int64)v2);
  return &qword_1803A2200;
}
