/*
 * XREFs of ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x180178D78
 * Callers:
 *     UtcSysprepGeneralize @ 0x1801CEC10 (UtcSysprepGeneralize.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x18022D134 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180272708 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18001F900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180021658 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180022D44 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        Microsoft::Diagnostics::ETWForwarder *this,
        HKEY *a2,
        char a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r8d
  int v13; // eax
  int v14; // ecx
  int v15; // r8d
  int v16; // eax
  int v17; // eax
  int v18; // eax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  REGSAM v22; // [rsp+20h] [rbp-39h]
  int v23[4]; // [rsp+30h] [rbp-29h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-19h] BYREF
  int v25[4]; // [rsp+50h] [rbp-9h] BYREF
  int v26[4]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v27[4]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  hKey = 0LL;
  v6 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v27, (__int64)this + 48, 1u);
  v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
  v9 = *(_QWORD *)(v8 + 16);
  *(_QWORD *)v23 = v7;
  *(_QWORD *)&v23[2] = v9;
  *(_OWORD *)v25 = *(_OWORD *)v23;
  Microsoft::Diagnostics::Utils::Registry::CreateKey(*a2, (__int128 *)v25, &hKey, 0LL, 0xF003Fu, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v27) )
    std::wstring::_Deallocate_for_capacity(v10, v27[0], v27[3]);
  *(_QWORD *)v23 = L"Enabled";
  *(_QWORD *)&v23[2] = 7LL;
  *(_OWORD *)v25 = *(_OWORD *)v23;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, (__int128 *)v25, 1);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      199LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v11,
      v22);
  v12 = *((unsigned __int8 *)this + 80);
  *(_QWORD *)v23 = L"EnableLevel";
  *(_QWORD *)&v23[2] = 11LL;
  *(_OWORD *)v25 = *(_OWORD *)v23;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, (__int128 *)v25, v12);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      200LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v13,
      v22);
  v14 = *((_QWORD *)this + 8) != 0LL ? 913 : 897;
  *(_QWORD *)v23 = L"EnableProperty";
  *(_QWORD *)&v23[2] = 14LL;
  *(_OWORD *)v25 = *(_OWORD *)v23;
  v15 = v14 | 0x20;
  if ( !*((_BYTE *)this + 81) )
    v15 = v14;
  v16 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey, (__int128 *)v25, v15);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      201LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v16,
      v22);
  *(_QWORD *)v23 = L"MatchAnyKeyword";
  *(_QWORD *)&v23[2] = 15LL;
  *(_OWORD *)v25 = *(_OWORD *)v23;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, (__int128 *)v25, *((_QWORD *)this + 8));
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      202LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v17,
      v22);
  *(_QWORD *)v23 = L"MatchAllKeyword";
  *(_QWORD *)&v23[2] = 15LL;
  *(_OWORD *)v25 = *(_OWORD *)v23;
  v18 = Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey, (__int128 *)v25, *((_QWORD *)this + 9));
  if ( v18 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      203LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)(unsigned int)v18,
      v22);
  if ( a3 )
  {
    v19 = std::wstring::operator std::wstring_view((__int64)this + 88);
    *(_QWORD *)v23 = 0LL;
    v20 = -1LL;
    do
      ++v20;
    while ( *(_WORD *)(2 * v20) );
    *(_QWORD *)&v23[2] = v20;
    *(_QWORD *)v25 = L"TlgProviderName";
    *(_QWORD *)&v25[2] = 15LL;
    *(_OWORD *)v26 = *(_OWORD *)v19;
    v21 = Microsoft::Diagnostics::Utils::Registry::SetString(hKey, (__int64)v25, v23, (__int64 *)v26, 0);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCF,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
        (const char *)(unsigned int)v21);
  }
  if ( hKey )
    RegCloseKey(hKey);
}
