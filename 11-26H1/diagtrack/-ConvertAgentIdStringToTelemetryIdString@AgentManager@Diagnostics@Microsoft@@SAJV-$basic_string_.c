/*
 * XREFs of ?ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800D3324
 * Callers:
 *     ?GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEBVScenarioInst@23@@Z @ 0x1800D1FC4 (-GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800D38BC (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180357F30 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014BE5C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180278850 (-MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::ConvertAgentIdStringToTelemetryIdString(__m128i *a1, char *a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // xmm0_8
  int v6; // eax
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // ebx
  int v14[4]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v15; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 3LL;
  v5 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v5 <= 3 )
    v4 = v5;
  v6 = _o__wcsnicmp(a1->m128i_i64[0], L"all", v4);
  try
  {
    if ( !v6 && (_DWORD)v5 == 3 )
    {
LABEL_14:
      std::wstring::assign(
        a2,
        Microsoft::Diagnostics::AgentManager::k_allTelemetryIdsString,
        _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::AgentManager::k_allTelemetryIdsString, 8).m128i_u64[0]);
      return 0LL;
    }
    if ( _mm_srli_si128(*a1, 8).m128i_u64[0] >= 6 && !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"telid_", 6LL) )
    {
      v7 = a1->m128i_u64[1];
      if ( v7 >= 6 )
      {
        v8 = v7 - 6;
        v9 = -1LL;
        if ( v8 != -1 )
          v9 = v8;
        *(_QWORD *)v14 = a1->m128i_i64[0] + 12;
        *(_QWORD *)&v14[2] = v9;
        std::wstring::assign<std::wstring_view,0>(a2, (__int128 *)v14);
        return 0LL;
      }
      std::_Xout_of_range("invalid string_view position");
      goto LABEL_14;
    }
    *(_OWORD *)v14 = *(_OWORD *)off_1803AACB8;
    v15 = *a1;
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::IStartsWith(&v15, v14) )
    {
      std::wstring_view::substr(a1, &v15, 6LL, -1LL);
      v12 = Microsoft::Diagnostics::Utils::Container::MapLegacyContainerOwnerToTelemetryId(&v15, a2);
      v13 = v12;
      if ( v12 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B9,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v12);
      result = v13;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6BD,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6C2,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v10);
  }
  return result;
}
