/*
 * XREFs of ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x180053168
 * Callers:
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800484C4 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800487BC (-IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180054E9C (-IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     ?load@?$_Atomic_storage@VCommonSchemaTranslationState@Diagnostics@Microsoft@@$00@std@@QEBA?AVCommonSchemaTranslationState@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x1801D46B0 (-load@-$_Atomic_storage@VCommonSchemaTranslationState@Diagnostics@Microsoft@@$00@std@@QEBA-AVCom.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(__int64 a1)
{
  __int64 v1; // rdx

  std::_Atomic_storage<Microsoft::Diagnostics::CommonSchemaTranslationState,1>::load(a1 + 72);
  return v1;
}
