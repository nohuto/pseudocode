/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x180302FE4
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800C80F0 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801196C4 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUApiCompletionMessage@23@@Z @ 0x1802790C4 (-SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(__int64 **a1, __int128 *a2, __int64 *a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  JsonValue *v9; // rcx
  char *v10; // rbx
  __int64 v11; // r10
  __int64 v12; // r11
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  unsigned int v19; // [rsp+20h] [rbp-59h] BYREF
  unsigned int v20[3]; // [rsp+24h] [rbp-55h] BYREF
  __int128 v21; // [rsp+30h] [rbp-49h] BYREF
  const wchar_t *v22; // [rsp+40h] [rbp-39h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h]
  __int128 v24; // [rsp+50h] [rbp-29h] BYREF
  char v25[4]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v26; // [rsp+64h] [rbp-15h]
  __int128 v27; // [rsp+70h] [rbp-9h] BYREF
  __int128 v28; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v29[4]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v22 = L"ikey";
  v23 = 4LL;
  *(_QWORD *)&v24 = a3;
  DWORD2(v24) = 0;
  v21 = v24;
  JsonBuilder::find<>(a3, &v28, (__int64)&v21, (__int64)&v22);
  if ( !DWORD2(v28) )
  {
    v7 = 244LL;
LABEL_16:
    v13 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x8007000DLL);
    return v13;
  }
  *(_QWORD *)&v21 = L"dsib";
  *((_QWORD *)&v21 + 1) = 4LL;
  v22 = (const wchar_t *)a3;
  LODWORD(v23) = 0;
  JsonBuilder::find<>(v6, &v24, (__int64)&v22, (__int64)&v21);
  if ( !DWORD2(v24) )
  {
    v7 = 247LL;
    goto LABEL_16;
  }
  v22 = L"duqib";
  v23 = 5LL;
  *(_QWORD *)&v21 = a3;
  DWORD2(v21) = 0;
  v27 = v21;
  JsonBuilder::find<>(v8, &v21, (__int64)&v27, (__int64)&v22);
  if ( !DWORD2(v21) )
  {
    v7 = 251LL;
    goto LABEL_16;
  }
  v9 = (JsonValue *)(*(_QWORD *)v28 + 4LL * DWORD2(v28));
  if ( *((_BYTE *)v9 + 7) != 0xF5 )
  {
    v7 = 254LL;
    goto LABEL_16;
  }
  v19 = 0;
  v10 = JsonValue::Data(v9, &v19);
  v20[0] = 0;
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v24 + 4LL * DWORD2(v24), v20) )
  {
    v7 = 257LL;
    goto LABEL_16;
  }
  v19 = 0;
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v21 + 4 * v11, &v19) )
  {
    v7 = 260LL;
    goto LABEL_16;
  }
  std::wstring::wstring((__int64)v29, (__int64)v10, v12);
  v27 = *(_OWORD *)std::wstring::operator std::wstring_view(v29, &v21);
  v13 = Microsoft::Diagnostics::TenantManager::RegisterTenant(a1, (_Mtx_t *)&v27, v20[0], v19);
  v25[0] = 15;
  v26 = v13;
  AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v14,
                   v15,
                   v16);
  v27 = *a2;
  Microsoft::Diagnostics::AgentManager::SendApiCompletionMessage((__int64)AgentManager, &v27, (__int64)v25);
  if ( (v13 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)v13);
  std::wstring::_Tidy_deallocate((__int64)v29);
  return v13;
}
