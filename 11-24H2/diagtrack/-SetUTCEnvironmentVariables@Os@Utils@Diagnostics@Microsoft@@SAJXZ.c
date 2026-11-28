/*
 * XREFs of ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801CE09C
 * Callers:
 *     UtcSysprepGeneralize @ 0x1801CF500 (UtcSysprepGeneralize.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1DC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables(void)
{
  const WCHAR *v0; // rax
  const char *v1; // r9
  unsigned int v2; // ebx
  const WCHAR *v4; // rax
  const char *v5; // r9
  unsigned int v6; // ebx
  const WCHAR *v7; // rax
  const char *v8; // r9
  unsigned int LastError; // ebx
  __int128 v10; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v11; // [rsp+40h] [rbp-88h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-78h] BYREF
  _OWORD v13[2]; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v14[2]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v13[0] = 0LL;
  v13[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13[0]) = 0;
  *(_QWORD *)&v10 = L"RedirectedRegistryRoot";
  *((_QWORD *)&v10 + 1) = 22LL;
  v11 = *(_OWORD *)&off_18039ACD0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v11, &v10, (__int64)v13) < 0 )
    std::wstring::assign(
      (char *)v13,
      (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
      0x3FuLL);
  v0 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
  if ( SetEnvironmentVariableW(L"DiagtrackRegistryRoot", v0) )
  {
    v12[0] = 0LL;
    v12[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v12[0]) = 0;
    *(_QWORD *)&v10 = L"RedirectedStorageRoot";
    *((_QWORD *)&v10 + 1) = 21LL;
    v11 = v10;
    v10 = *(_OWORD *)&off_18039ACD0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v10, &v11, (__int64)v12) < 0 )
      std::wstring::assign((char *)v12, (__int64)L"%ProgramData%\\Microsoft\\Diagnosis", 0x21uLL);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v12, 0, 0LL);
    v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
    if ( SetEnvironmentVariableW(L"DiagtrackStorageRoot", v4) )
    {
      v14[0] = 0LL;
      v14[1] = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v14[0]) = 0;
      std::wstring::assign((char *)v14, (__int64)L"%DiagtrackStorageRoot%\\FeedbackArchive", 0x26uLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v14, 0, 0LL);
      v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
      if ( SetEnvironmentVariableW(L"DiagTrackFeedbackArchive", v7) )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
        return 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x814,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                      v8);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
        return LastError;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x80E,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             v5);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
      return v6;
    }
  }
  else
  {
    v2 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x800,
           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
           v1);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
    return v2;
  }
}
