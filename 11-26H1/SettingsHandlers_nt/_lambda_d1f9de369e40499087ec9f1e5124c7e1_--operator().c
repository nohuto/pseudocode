/*
 * XREFs of _lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator() @ 0x1800303F4
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_supportedDevices__ @ 0x180004990 (_anonymous_namespace_--_dynamic_initializer_for__c_supportedDevices__.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18002B584 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18002CB68 (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()()
{
  _BYTE v1[16]; // [rsp+20h] [rbp-60h] BYREF
  int v2; // [rsp+30h] [rbp-50h]
  _QWORD *v3; // [rsp+40h] [rbp-40h]
  _BYTE v4[32]; // [rsp+50h] [rbp-30h] BYREF

  v3 = &qword_1803A2240;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)&qword_1803A2240);
  v2 = 1;
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_6001");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_DE58");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_DE59");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_F208");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_FE70");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_FE71");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_FE72");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_FE73");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_FE74");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_FE75");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_FE76");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0403&PID_FE77");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0452&PID_0100");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_045E&PID_930A");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_045E&PID_930B");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0483&PID_A1D3");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_06B0&PID_0001");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0798&PID_0001");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0798&PID_0600");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0798&PID_0624");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0798&PID_0640");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0798&PID_0680");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2000");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2001");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2002");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2007");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2008");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2009");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2010");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2011");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2014");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2015");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_2016");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_3000");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_3001");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_4004");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_4005");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_4007");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_4008");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6001");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6002");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6003");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6004");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6005");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6006");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6007");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6008");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6009");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_600A");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6011");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6012");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6013");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6101");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6102");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_6103");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0921&PID_1200");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0F4E&PID_0100");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0F4E&PID_0111");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0F4E&PID_0112");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0F4E&PID_0114");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_10C4&PID_EA60");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_10C4&PID_EA80");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1148&PID_0301");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1209&PID_ABC0");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C004");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C005");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C006");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C00A");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0003");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0044");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0054");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0055");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0061");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0064");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0074");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0081");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0082");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0083");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0084");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0086");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_0087");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_008A");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_008B");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_4242&PID_0001");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1122");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1123");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1124");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1125");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1126");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1127");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1128");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1129");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_112A");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_112B");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_112C");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_112D");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_112E");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_112F");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1130");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1131");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_C251&PID_1132");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C104");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1FE4&PID_00A4");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_CE04");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_CE01");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C141");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C131");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C124");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C121");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C114");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C111");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C101");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1C71&PID_C021");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_1A86&PID_7523");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_1016");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_0904&PID_1017");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  std::wstring::wstring((__int64)v4, (__int64)L"USB\\VID_16C0&PID_05E1");
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
    &qword_1803A2240,
    (__int64)v1,
    (__int64)v4);
  std::wstring::_Tidy_deallocate((__int64)v4);
  return &qword_1803A2240;
}
