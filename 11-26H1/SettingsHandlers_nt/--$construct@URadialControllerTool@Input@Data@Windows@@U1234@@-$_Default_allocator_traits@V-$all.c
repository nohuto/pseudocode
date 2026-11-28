/*
 * XREFs of ??$construct@URadialControllerTool@Input@Data@Windows@@U1234@@?$_Default_allocator_traits@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@SAXAEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@1@QEAURadialControllerTool@Input@Data@Windows@@$$QEAU3456@@Z @ 0x18020DE5C
 * Callers:
 *     ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18020D380 (--$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Windows::Data::Input::RadialControllerTool>>::construct<Windows::Data::Input::RadialControllerTool,Windows::Data::Input::RadialControllerTool>(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9

  *a2 = *a3;
  std::wstring::wstring((__int64)(a2 + 2));
  std::wstring::wstring(v3 + 40);
  return Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(v5 + 72, v4 + 72);
}
