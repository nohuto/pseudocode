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
  void **v2; // r8
  const char *v3; // r9
  _BYTE v7[8]; // [rsp+28h] [rbp-40h] BYREF
  void *v8[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (_QWORD *)a1;
  *(_BYTE *)(a1 + 4) = 0;
  std::wstring::wstring((char **)v8, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  v2 = v8;
  if ( v8[3] > (void *)7 )
  {
    v2 = (void **)v8[0];
  }
  try
  {
    *v1 = *(_QWORD *)wil::reg::try_get_value<unsigned long>(
                       (__int64)v7,
                       -2147483647LL,
                       (__int64)v2,
                       (__int64)L"GamingFullScreen");
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB8,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v3);
    v1 = (_QWORD *)a1;
  }
  std::wstring::_Tidy_deallocate(v8);
  return v1;
}
