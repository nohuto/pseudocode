/*
 * XREFs of ??$construct@URadialControllerTool@Input@Data@Windows@@U1234@@?$_Default_allocator_traits@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@SAXAEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@1@QEAURadialControllerTool@Input@Data@Windows@@$$QEAU3456@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z
 */

_QWORD *__fastcall std::_Default_allocator_traits<std::allocator<Windows::Data::Input::RadialControllerTool>>::construct<Windows::Data::Input::RadialControllerTool,Windows::Data::Input::RadialControllerTool>(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9

  *a2 = *a3;
  std::wstring::wstring((__int64)(a2 + 2), (__int64)(a3 + 2));
  std::wstring::wstring(v4 + 40, v3 + 40);
  return Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
           (_QWORD *)(v6 + 72),
           (__int64 *)(v5 + 72));
}
