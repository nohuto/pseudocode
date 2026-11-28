/*
 * XREFs of ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802E5058
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x18006B324 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUApiCompletionMessage@23@@Z @ 0x180234FA0 (-SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E4EF4 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::UnregisterTenant(__int64 a1, __m128i *a2, __int64 *a3)
{
  __int64 v5; // rdx
  JsonValue *v6; // rcx
  char *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  unsigned int v14[4]; // [rsp+20h] [rbp-39h] BYREF
  __m128i v15; // [rsp+30h] [rbp-29h] BYREF
  __m128i v16; // [rsp+40h] [rbp-19h] BYREF
  __int128 v17; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v19[32]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v18[0] = L"ikey";
  v18[1] = 4LL;
  v15.m128i_i64[0] = (__int64)a3;
  v15.m128i_i32[2] = 0;
  v16 = v15;
  JsonBuilder::find<>(a3, &v17, (__int64)&v16, (__int64)v18);
  if ( !DWORD2(v17) )
  {
    v5 = 323LL;
LABEL_8:
    v8 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x8007000DLL);
    return v8;
  }
  v6 = (JsonValue *)(*(_QWORD *)v17 + 4LL * DWORD2(v17));
  if ( *((_BYTE *)v6 + 7) != 0xF5 )
  {
    v5 = 326LL;
    goto LABEL_8;
  }
  v14[0] = 0;
  v7 = JsonValue::Data(v6, v14);
  std::wstring::wstring((__int64)v19, (__int64)v7);
  v16 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v19);
  v8 = Microsoft::Diagnostics::TenantManager::UnregisterTenant(a1, &v16);
  v15.m128i_i8[0] = 16;
  v15.m128i_i32[1] = v8;
  AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v9,
                   v10,
                   v11);
  v16 = *a2;
  Microsoft::Diagnostics::AgentManager::SendApiCompletionMessage(
    (__int64)AgentManager,
    (__int128 *)v16.m128i_i8,
    (__int64)&v15);
  if ( (v8 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14F,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  return v8;
}
