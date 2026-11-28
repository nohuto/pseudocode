/*
 * XREFs of ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18017992C
 * Callers:
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180179810 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x18007BDDC (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800E3BF4 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAU_FILETIME@@@Z @ 0x180179B38 (-ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-.c)
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180179E00 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(__int128 *a1, _BYTE *a2)
{
  _QWORD *v4; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-68h] BYREF
  __int128 v11; // [rsp+28h] [rbp-60h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0;
  SystemTimeAsFileTime = 0LL;
  std::wstring::wstring(v14);
  v13 = *a1;
  if ( (int)Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(&v13, (__int64)v14) < 0 )
    goto LABEL_6;
  v4 = v14;
  if ( v14[3] > 7uLL )
    v4 = (_QWORD *)v14[0];
  *(_QWORD *)&v13 = v4;
  *((_QWORD *)&v13 + 1) = v14[2];
  v5 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(&v13, &SystemTimeAsFileTime);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x151,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v5);
LABEL_6:
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = *a1;
  v6 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v13, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v6);
    if ( (_QWORD)v11 )
    {
      std::_Deallocate<16>(v11, v12 - v11);
      v11 = 0LL;
      v12 = 0LL;
    }
LABEL_10:
    std::wstring::_Tidy_deallocate((__int64)v14);
    return v7;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature)(
         &v11,
         SystemTimeAsFileTime);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v9);
    if ( (_QWORD)v11 )
    {
      std::_Deallocate<16>(v11, v12 - v11);
      v11 = 0LL;
      v12 = 0LL;
    }
    goto LABEL_10;
  }
  *a2 = 1;
  if ( (_QWORD)v11 )
  {
    std::_Deallocate<16>(v11, v12 - v11);
    v11 = 0LL;
    v12 = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)v14);
  return 0LL;
}
