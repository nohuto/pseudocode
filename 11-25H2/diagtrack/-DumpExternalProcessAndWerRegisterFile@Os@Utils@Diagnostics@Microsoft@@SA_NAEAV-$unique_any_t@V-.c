/*
 * XREFs of ?DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021AD0C
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x18021A1D4 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator() @ 0x18022C364 (_Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--oper.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800F4A1C (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18021AE9C (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::Utils::Os::DumpExternalProcessAndWerRegisterFile(int a1, int a2, _QWORD *a3)
{
  __int64 v5; // r8
  unsigned __int64 LuidAsULL; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  int v9; // eax
  char v10; // di
  __int64 v11; // rax
  char v12; // bl
  const WCHAR *v13; // rax
  __int128 v15; // [rsp+40h] [rbp-79h] BYREF
  __int128 v16; // [rsp+50h] [rbp-69h] BYREF
  __int64 v17; // [rsp+60h] [rbp-59h]
  __int64 v18; // [rsp+68h] [rbp-51h]
  _QWORD Src[4]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v20[32]; // [rsp+90h] [rbp-29h] BYREF
  _BYTE v21[32]; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v22[32]; // [rsp+D0h] [rbp+17h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 7LL;
  LOWORD(v16) = 0;
  std::wstring::wstring((__int64)Src, a3);
  std::wstring::append((__int64)Src, L"utcdumpfile_", v5);
  LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
  v7 = std::to_wstring((__int64)v20, LuidAsULL);
  std::wstring::append(Src, v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  std::wstring::append((__int64)Src, L".coldmp", v8);
  v15 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
  v9 = Microsoft::Diagnostics::Utils::Os::DumpProcess(a2, a1, 301094, (unsigned int)&v15, 0xEA60u);
  v10 = 1;
  if ( v9 < 0 )
  {
    v11 = std::wstring::wstring((__int64)v21, (__int64)&LocaleName);
    v12 = 2;
  }
  else
  {
    v11 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v22, (__int64)Src);
    v12 = 1;
  }
  std::wstring::operator=((__int64)&v16, v11);
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  if ( (v12 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  if ( !v17
    || (v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v16),
        WerRegisterFile(v13, WerRegFileTypeOther, 1u) < 0) )
  {
    v10 = 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v16);
  return v10;
}
