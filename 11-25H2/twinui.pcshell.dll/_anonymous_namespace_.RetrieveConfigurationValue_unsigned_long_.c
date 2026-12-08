/*
 * XREFs of _anonymous_namespace_::RetrieveConfigurationValue_unsigned_long_
 * Callers:
 *     ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 * Callees:
 *     ??$try_get_value@K@reg@wil@@YA?AV?$optional@K@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall anonymous_namespace_::RetrieveConfigurationValue_unsigned_long_(__int64 a1)
{
  _QWORD *v1; // rbx
  const char *v2; // r9
  _BYTE v6[8]; // [rsp+28h] [rbp-40h] BYREF
  void *v7[3]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (_QWORD *)a1;
  *(_BYTE *)(a1 + 4) = 0;
  std::wstring::wstring((char **)v7, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  try
  {
    *v1 = *(_QWORD *)wil::reg::try_get_value<unsigned long>((__int64)v6, -2147483647LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB8,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v2);
    v1 = (_QWORD *)a1;
  }
  std::wstring::_Tidy_deallocate(v7);
  return v1;
}
