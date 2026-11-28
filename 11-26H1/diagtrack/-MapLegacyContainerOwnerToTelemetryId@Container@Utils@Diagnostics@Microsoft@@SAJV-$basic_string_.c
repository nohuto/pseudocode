/*
 * XREFs of ?MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180278850
 * Callers:
 *     ?ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800D3324 (-ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002DBB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DBB8.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800FB41C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Container::MapLegacyContainerOwnerToTelemetryId(
        _OWORD *a1,
        __int64 a2)
{
  int v4; // edx
  const wchar_t **v5; // rcx
  _QWORD *v6; // rax
  char **v7; // rax
  __int64 v9[4]; // [rsp+30h] [rbp-98h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp-78h] BYREF
  __int64 v11; // [rsp+58h] [rbp-70h]
  char *v12[4]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v10 = L"CentennialContainer";
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"CentennialContainer");
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, (__int64 *)&v10) )
  {
    v4 = 1;
LABEL_3:
    std::_Integral_to_string<wchar_t,int>((__int64)v9, v4);
    std::wstring::operator=(a2, (__int64)v9);
    v5 = (const wchar_t **)v9;
LABEL_12:
    std::wstring::_Tidy_deallocate((__int64)v5);
    return 0LL;
  }
  v10 = L"Madrid";
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"Madrid");
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, (__int64 *)&v10) )
  {
    v4 = 4;
    goto LABEL_3;
  }
  v10 = L"HVSI";
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"HVSI");
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, (__int64 *)&v10) )
  {
    v4 = 5;
    goto LABEL_3;
  }
  v10 = L"HVSI_DPSContainer";
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"HVSI_DPSContainer");
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, (__int64 *)&v10) )
  {
    v4 = 6;
    goto LABEL_3;
  }
  v10 = L"HVSI*";
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"HVSI*");
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9, (__int64 *)&v10) )
  {
    std::_Integral_to_string<wchar_t,int>((__int64)&v10, 6);
    std::_Integral_to_string<wchar_t,int>((__int64)v9, 5);
    v6 = (_QWORD *)std::operator+<wchar_t>((__int64)v13, v9, (void *)L",");
    v7 = std::operator+<wchar_t>(v12, v6, &v10);
    std::wstring::operator=(a2, (__int64)v7);
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v9);
    v5 = &v10;
    goto LABEL_12;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x63,
           (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
           (const char *)0x648);
}
