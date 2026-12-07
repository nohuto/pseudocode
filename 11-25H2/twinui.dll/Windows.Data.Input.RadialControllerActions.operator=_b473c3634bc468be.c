/*
 * XREFs of ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 */

__int64 __fastcall Windows::Data::Input::RadialControllerActions::operator=(__int64 a1, __int64 a2)
{
  std::vector<int>::operator=((char **)a1, a2);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  Windows::Data::Input::RadialControllerActionTriggers::operator=((char **)(a1 + 32), a2 + 32);
  return a1;
}
