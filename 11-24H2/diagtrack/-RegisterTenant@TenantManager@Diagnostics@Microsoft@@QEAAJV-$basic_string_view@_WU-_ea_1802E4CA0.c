/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802E4CA0
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x18006B324 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800C7750 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUApiCompletionMessage@23@@Z @ 0x180234FA0 (-SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(__int64 a1, __int128 *a2, __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  JsonValue *v8; // rcx
  char *v9; // rdi
  __int64 v10; // r11
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  unsigned int v17; // [rsp+20h] [rbp-69h] BYREF
  unsigned int v18[3]; // [rsp+24h] [rbp-65h] BYREF
  const wchar_t *v19; // [rsp+30h] [rbp-59h] BYREF
  __int64 v20; // [rsp+38h] [rbp-51h]
  __int128 v21; // [rsp+40h] [rbp-49h] BYREF
  __int128 v22; // [rsp+50h] [rbp-39h] BYREF
  char v23[4]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v24; // [rsp+64h] [rbp-25h]
  __int128 v25; // [rsp+70h] [rbp-19h] BYREF
  __int128 v26; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v27[32]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v19 = L"ikey";
  v20 = 4LL;
  *(_QWORD *)&v22 = a3;
  DWORD2(v22) = 0;
  v21 = v22;
  JsonBuilder::find<>(a3, &v26, (__int64)&v21, (__int64)&v19);
  v6 = DWORD2(v26);
  if ( !DWORD2(v26) )
  {
    v7 = 244LL;
LABEL_16:
    v11 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x8007000DLL);
    return v11;
  }
  *(_QWORD *)&v21 = L"dsib";
  *((_QWORD *)&v21 + 1) = 4LL;
  v19 = (const wchar_t *)a3;
  LODWORD(v20) = 0;
  JsonBuilder::find<>(a3, &v22, (__int64)&v19, (__int64)&v21);
  if ( !DWORD2(v22) )
  {
    v7 = 247LL;
    goto LABEL_16;
  }
  v19 = L"duqib";
  v20 = 5LL;
  *(_QWORD *)&v21 = a3;
  DWORD2(v21) = 0;
  v25 = v21;
  JsonBuilder::find<>(a3, &v21, (__int64)&v25, (__int64)&v19);
  if ( !DWORD2(v21) )
  {
    v7 = 251LL;
    goto LABEL_16;
  }
  v8 = (JsonValue *)(*(_QWORD *)v26 + 4 * v6);
  if ( *((_BYTE *)v8 + 7) != 0xF5 )
  {
    v7 = 254LL;
    goto LABEL_16;
  }
  v17 = 0;
  v9 = JsonValue::Data(v8, &v17);
  v18[0] = 0;
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v22 + 4LL * DWORD2(v22), v18) )
  {
    v7 = 257LL;
    goto LABEL_16;
  }
  v17 = 0;
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v21 + 4 * v10, &v17) )
  {
    v7 = 260LL;
    goto LABEL_16;
  }
  std::wstring::wstring((__int64)v27, (__int64)v9);
  v25 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v27);
  v11 = Microsoft::Diagnostics::TenantManager::RegisterTenant(a1, &v25, v18[0], v17);
  v23[0] = 15;
  v24 = v11;
  AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v12,
                   v13,
                   v14);
  v25 = *a2;
  Microsoft::Diagnostics::AgentManager::SendApiCompletionMessage((__int64)AgentManager, &v25, (__int64)v23);
  if ( (v11 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
  return v11;
}
