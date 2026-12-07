/*
 * XREFs of _anonymous_namespace_::RetrieveConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 * Callers:
 *     ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 * Callees:
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall anonymous_namespace_::RetrieveConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
        _BYTE *a1)
{
  _QWORD *v1; // rdi
  _BYTE *v2; // rsi
  const WCHAR *v3; // r8
  __int64 v4; // rax
  const char *v5; // r9
  const WCHAR *v6; // r8
  __int64 v7; // rax
  char *v12; // [rsp+30h] [rbp-68h]
  _BYTE v14[40]; // [rsp+38h] [rbp-60h] BYREF
  void *v15[3]; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v1 = a1;
  v2 = a1 + 32;
  v12 = a1 + 32;
  a1[32] = 0;
  std::wstring::wstring((char **)v15, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  v3 = (const WCHAR *)v15;
  if ( v16 > 7 )
  {
    v3 = (const WCHAR *)v15[0];
  }
  try
  {
    v4 = wil::reg::try_get_value<std::wstring>((__int64)v14, HKEY_CURRENT_USER, v3, L"GamingHomeApp");
    if ( *(_BYTE *)(v4 + 32) )
    {
      if ( *v2 )
      {
        std::wstring::operator=((__int64)v1, v4);
      }
      else
      {
        *(_OWORD *)v1 = 0LL;
        v1[2] = 0LL;
        v1[3] = 0LL;
        *(_OWORD *)v1 = *(_OWORD *)v4;
        *((_OWORD *)v1 + 1) = *(_OWORD *)(v4 + 16);
        *(_QWORD *)(v4 + 16) = 0LL;
        *(_QWORD *)(v4 + 24) = 7LL;
        *(_WORD *)v4 = 0;
        *v2 = 1;
      }
    }
    else if ( *v2 )
    {
      std::wstring::_Tidy_deallocate((void **)v1);
      *v2 = 0;
    }
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB8,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v5);
    v1 = a1;
    v2 = v12;
  }
  try
  {
    if ( !*v2 )
    {
      v6 = (const WCHAR *)v15;
      if ( v16 > 7 )
      {
        v6 = (const WCHAR *)v15[0];
      }
      v7 = wil::reg::try_get_value<std::wstring>((__int64)v14, HKEY_LOCAL_MACHINE, v6, L"GamingHomeApp");
      if ( *(_BYTE *)(v7 + 32) )
      {
        if ( *v2 )
        {
          std::wstring::operator=((__int64)v1, v7);
        }
        else
        {
          *(_OWORD *)v1 = 0LL;
          v1[2] = 0LL;
          v1[3] = 0LL;
          *(_OWORD *)v1 = *(_OWORD *)v7;
          *((_OWORD *)v1 + 1) = *(_OWORD *)(v7 + 16);
          *(_QWORD *)(v7 + 16) = 0LL;
          *(_QWORD *)(v7 + 24) = 7LL;
          *(_WORD *)v7 = 0;
          *v2 = 1;
        }
      }
      else if ( *v2 )
      {
        std::wstring::_Tidy_deallocate((void **)v1);
        *v2 = 0;
      }
      std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC2,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v5);
    v1 = a1;
  }
  std::wstring::_Tidy_deallocate(v15);
  return v1;
}
