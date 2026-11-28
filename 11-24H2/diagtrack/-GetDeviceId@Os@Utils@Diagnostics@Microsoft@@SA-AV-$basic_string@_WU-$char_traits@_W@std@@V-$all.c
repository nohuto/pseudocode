/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801DA35C
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801DA2FC (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008B498 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011729C (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014D27C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014E078 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseHeapPointer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180191B64 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseHeapPointer@wilp@@YAX0@ZU-$integr.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     IsXblaGetConsoleIdPresent @ 0x18019BEAC (IsXblaGetConsoleIdPresent.c)
 *     ?CloseHeapPointer@wilp@@YAXPEAX@Z @ 0x1801C8490 (-CloseHeapPointer@wilp@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(_OWORD *a1, _WORD *a2)
{
  void *v4; // rdx
  void *v5; // rdx
  int v6; // eax
  __int64 GuidString; // rax
  int v8; // eax
  __m128i v9; // xmm0
  DWORD v11; // [rsp+20h] [rbp-79h]
  DWORD v12; // [rsp+20h] [rbp-79h]
  wilp *v13[2]; // [rsp+40h] [rbp-59h] BYREF
  int v14[4]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v15[3]; // [rsp+60h] [rbp-39h] BYREF
  __int128 v16; // [rsp+78h] [rbp-21h] BYREF
  __m128i si128; // [rsp+88h] [rbp-11h]
  _OWORD v18[2]; // [rsp+98h] [rbp-1h] BYREF
  _BYTE v19[32]; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *(_QWORD *)v14 = a1;
  if ( !*(_BYTE *)a2 )
  {
    if ( IsXblaGetConsoleIdPresent() && IsXblaGetConsoleIdPresent() )
    {
      v13[0] = 0LL;
      if ( (int)XblaInitialize() >= 0 )
      {
        v13[0] = 0LL;
        if ( (int)XblaGetConsoleId(v13) >= 0 )
        {
          *a2 = 257;
          std::wstring::wstring((__int64)a1, (__int64)v13[0]);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
            v13,
            v5);
          return a1;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        v13,
        v4);
    }
    else
    {
      *a2 = 1;
    }
  }
  v16 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16) = 0;
  v18[0] = 0LL;
  v18[1] = si128;
  LOWORD(v18[0]) = 0;
  *(_OWORD *)v14 = *(_OWORD *)&off_18039B050;
  *(_OWORD *)v13 = *(_OWORD *)&off_18039B060;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, (__int128 *)v13, v14, (__int64)v18) >= 0
    && (std::wstring::operator=((char *)&v16, (char *)v18),
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64)&v16)) )
  {
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v18);
    *(_OWORD *)v13 = *(_OWORD *)&off_18039B070;
    *(_OWORD *)v15 = *(_OWORD *)&off_1803885F0;
    v6 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v15, v13, (__int64 *)v14, 0);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        693LL,
        (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)(unsigned int)v6,
        v11);
  }
  else
  {
    *(_OWORD *)v15 = *(_OWORD *)&off_18039B070;
    *(_OWORD *)v14 = *(_OWORD *)&off_1803885F0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v14,
                v15,
                (__int64)&v16) < 0
      || !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64)&v16) )
    {
      GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString((__int64)v19, 0);
      std::wstring::operator=((__int64)&v16, GuidString);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
      *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v16);
      *(_OWORD *)v14 = *(_OWORD *)&off_18039B070;
      *(_OWORD *)v13 = *(_OWORD *)&off_1803885F0;
      v8 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v13, v14, v15, 0);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          712LL,
          (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)(unsigned int)v8,
          v12);
      if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64)&v16) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          714LL,
          (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)0x8007000BLL,
          v12);
    }
  }
  *a1 = v16;
  v9 = _mm_load_si128((const __m128i *)&_xmm);
  a1[1] = si128;
  si128 = v9;
  LOWORD(v16) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v16);
  return a1;
}
