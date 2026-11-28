/*
 * XREFs of ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802519D4
 * Callers:
 *     ??$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBQEAURadialControllerTool@Input@Data@Windows@@1@Z @ 0x1802511CC (--$_Construct_n@AEBQEAURadialControllerTool@Input@Data@Windows@@AEBQEAU1234@@-$vector@URadialCon.c)
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18025E29C (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@URadialControllerTool@Input@Data@Window.c)
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x180262A24 (--$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerT.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1802691B8 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18026EFAC (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802514C8 (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerTool *__fastcall Windows::Data::Input::RadialControllerTool::RadialControllerTool(
        Windows::Data::Input::RadialControllerTool *this,
        const struct Windows::Data::Input::RadialControllerTool *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((__int64)this + 8, (__int64)a2 + 8);
  std::wstring::wstring((__int64)this + 40, (__int64)a2 + 40);
  Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
    (Windows::Data::Input::RadialControllerTool *)((char *)this + 72),
    (const struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 72));
  return this;
}
