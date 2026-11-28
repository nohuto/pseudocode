/*
 * XREFs of ?ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18006B15C
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002CB60 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEBVScenarioInst@23@@Z @ 0x18006AF44 (-GetMatchingAgentIds@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180341CA0 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800F682C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010FE1C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180233210 (-MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::ConvertAgentIdStringToTelemetryIdString(__m128i *a1, void *a2)
{
  unsigned __int64 v4; // xmm0_8
  __int64 v5; // r8
  int v6; // eax
  const char *v7; // r9
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  int v14[4]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v15; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v5 = 3LL;
  if ( v4 <= 3 )
    v5 = v4;
  v6 = _o__wcsnicmp(a1->m128i_i64[0], L"all", v5);
  try
  {
    if ( !v6 && (_DWORD)v4 == 3 )
    {
      std::wstring::assign(a2);
      return 0LL;
    }
    if ( _mm_srli_si128(*a1, 8).m128i_u64[0] >= 6 && !(unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"telid_", 6LL) )
    {
      v8 = a1->m128i_u64[1];
      if ( v8 < 6 )
        std::_Xout_of_range("invalid string_view position");
      v9 = v8 - 6;
      v10 = -1LL;
      if ( v9 != -1 )
        v10 = v9;
      *(_QWORD *)v14 = a1->m128i_i64[0] + 12;
      *(_QWORD *)&v14[2] = v10;
      std::wstring::assign<std::wstring_view,0>(a2);
      return 0LL;
    }
    *(_OWORD *)v14 = *(_OWORD *)off_18039A7A0;
    v15 = *a1;
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::IStartsWith(&v15, v14) )
    {
      std::wstring_view::substr(a1, &v15, 6LL);
      v11 = Microsoft::Diagnostics::Utils::Container::MapLegacyContainerOwnerToTelemetryId(&v15, a2);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6BB,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6BF,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070057LL);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6C4,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v7);
  }
  return result;
}
