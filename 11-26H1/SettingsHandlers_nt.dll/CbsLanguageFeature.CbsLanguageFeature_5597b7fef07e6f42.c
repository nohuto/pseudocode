/*
 * XREFs of ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z
 * Callers:
 *     ??$_Construct_in_place@VCbsLanguageFeature@@V1@@std@@YAXAEAVCbsLanguageFeature@@$$QEAV1@@Z
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z
 *     ??$construct@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@@Z
 *     ??$construct@VCbsLanguageFeature@@V1@@?$_Default_allocator_traits@V?$allocator@VCbsLanguageFeature@@@std@@@std@@SAXAEAV?$allocator@VCbsLanguageFeature@@@1@QEAVCbsLanguageFeature@@$$QEAV3@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0CbsFeature@@QEAA@$$QEAV0@@Z
 */

__int64 __fastcall CbsLanguageFeature::CbsLanguageFeature(__int64 a1, __int64 a2)
{
  __int64 v3; // r11
  __int64 v4; // r11
  __int64 result; // rax

  CbsFeature::CbsFeature(a1, a2);
  std::wstring::wstring(a1 + 152, v3 + 152);
  result = a1;
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(v4 + 184);
  return result;
}
