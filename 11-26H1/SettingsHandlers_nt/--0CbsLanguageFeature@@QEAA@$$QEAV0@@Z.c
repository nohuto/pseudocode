/*
 * XREFs of ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1800DBF3C
 * Callers:
 *     ??$_Construct_in_place@VCbsLanguageFeature@@V1@@std@@YAXAEAVCbsLanguageFeature@@$$QEAV1@@Z @ 0x1800D789C (--$_Construct_in_place@VCbsLanguageFeature@@V1@@std@@YAXAEAVCbsLanguageFeature@@$$QEAV1@@Z.c)
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1800D82B8 (--$_Emplace_reallocate@VCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLang.c)
 *     ??$construct@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@@Z @ 0x1800DA938 (--$construct@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLangu.c)
 *     ??$construct@VCbsLanguageFeature@@V1@@?$_Default_allocator_traits@V?$allocator@VCbsLanguageFeature@@@std@@@std@@SAXAEAV?$allocator@VCbsLanguageFeature@@@1@QEAVCbsLanguageFeature@@$$QEAV3@@Z @ 0x1800DA9D4 (--$construct@VCbsLanguageFeature@@V1@@-$_Default_allocator_traits@V-$allocator@VCbsLanguageFeatu.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0CbsFeature@@QEAA@$$QEAV0@@Z @ 0x1800DBD00 (--0CbsFeature@@QEAA@$$QEAV0@@Z.c)
 */

__int64 __fastcall CbsLanguageFeature::CbsLanguageFeature(__int64 a1)
{
  __int64 v2; // r11
  __int64 result; // rax

  CbsFeature::CbsFeature(a1);
  std::wstring::wstring(a1 + 152);
  result = a1;
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(v2 + 184);
  return result;
}
