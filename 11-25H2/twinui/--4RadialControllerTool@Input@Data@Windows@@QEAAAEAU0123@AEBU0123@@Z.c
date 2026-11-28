/*
 * XREFs of ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180245814
 * Callers:
 *     ??$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x180244FF8 (--$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControlle.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010E594 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18024035C (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

__int64 __fastcall Windows::Data::Input::RadialControllerTool::operator=(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  std::wstring::operator=((char *)(a1 + 8), (char *)(a2 + 8));
  std::wstring::operator=((char *)(a1 + 40), (char *)(a2 + 40));
  Windows::Data::Input::RadialControllerActionTriggers::operator=((char **)(a1 + 72), a2 + 72);
  return a1;
}
