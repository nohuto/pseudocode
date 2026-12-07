/*
 * XREFs of ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z
 * Callers:
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z
 */

__int64 __fastcall Windows::Data::Input::RadialControllerTool::operator=(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  std::wstring::operator=((_OWORD *)(a1 + 8), a2 + 8);
  std::wstring::operator=((_OWORD *)(a1 + 40), a2 + 40);
  Windows::Data::Input::RadialControllerActionTriggers::operator=((_QWORD *)(a1 + 72), (_QWORD *)(a2 + 72));
  return a1;
}
