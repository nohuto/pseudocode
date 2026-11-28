/*
 * XREFs of ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800F684C
 * Callers:
 *     ?ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18006B15C (-ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075368 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D21C4 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x18010EAE4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180149740 (-ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_trait.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180169AF0 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?GetDimensionDataItr@MarkupDimensionDef@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEAVITriggerInst@23@@Z @ 0x18016C890 (-GetDimensionDataItr@MarkupDimensionDef@Diagnostics@Microsoft@@UEBA-AVJsonConstIterator@@AEAVITr.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180173240 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180256AB4 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x180264E54 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_1_::operator() @ 0x180286638 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_3_--_lambda_1_--operator().c)
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180292F68 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E4BA8 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E4EF4 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::IStartsWith(__m128i *a1, __m128i *a2)
{
  unsigned __int64 v2; // rax
  __m128i v3; // xmm2
  unsigned __int64 v4; // xmm0_8
  unsigned __int64 v5; // xmm1_8
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ebx

  v2 = a2->m128i_u64[1];
  if ( a1->m128i_i64[1] < v2 )
    return 0;
  v3 = *a2;
  a1->m128i_i64[1] = v2;
  v4 = _mm_srli_si128(v3, 8).m128i_u64[0];
  v5 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v6 = v4;
  v7 = a1->m128i_i64[0];
  if ( v4 >= v5 )
    v6 = v5;
  v8 = _o__wcsnicmp(v7, v3.m128i_i64[0], v6);
  if ( v8 )
    v9 = v8;
  else
    v9 = v5 - v4;
  return v9 == 0;
}
