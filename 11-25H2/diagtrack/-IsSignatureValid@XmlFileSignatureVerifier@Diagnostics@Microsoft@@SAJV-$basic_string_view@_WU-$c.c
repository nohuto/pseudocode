/*
 * XREFs of ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180061F40
 * Callers:
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180061E24 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x180062128 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAU_FILETIME@@@Z @ 0x18006234C (-ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-.c)
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180062608 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800E4BAC (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(__int128 *a1, _BYTE *a2)
{
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+30h] [rbp-58h] BYREF
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h]
  __int128 v16; // [rsp+58h] [rbp-30h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0;
  SystemTimeAsFileTime = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 7LL;
  LOWORD(v16) = 0;
  v13 = *a1;
  if ( (int)Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(&v13, &v16) >= 0 )
  {
    *(_QWORD *)&v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v16);
    *((_QWORD *)&v13 + 1) = v17;
    v4 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(&v13, &SystemTimeAsFileTime);
    if ( v4 >= 0 )
      goto LABEL_5;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x151,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v4);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
LABEL_5:
  v14 = 0LL;
  v15 = 0LL;
  v13 = *a1;
  v5 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v13, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature)(
           &v14,
           SystemTimeAsFileTime);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *a2 = 1;
      std::vector<unsigned char>::_Tidy((__int64)&v14);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v16) )
        std::wstring::_Deallocate_for_capacity(v11, v16, v18);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x158,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v9);
      std::vector<unsigned char>::_Tidy((__int64)&v14);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v16);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v5);
    std::vector<unsigned char>::_Tidy((__int64)&v14);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v16) )
      std::wstring::_Deallocate_for_capacity(v7, v16, v18);
    return v6;
  }
}
