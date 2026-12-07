/*
 * XREFs of ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z
 * Callers:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

__int64 __fastcall Windows::Data::Input::RadialControllerActions::operator=(__int64 a1, __int64 a2)
{
  std::vector<int>::operator=((_QWORD *)a1, (_QWORD *)a2);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  std::vector<int>::operator=((_QWORD *)(a1 + 32), (_QWORD *)(a2 + 32));
  std::vector<int>::operator=((_QWORD *)(a1 + 56), (_QWORD *)(a2 + 56));
  std::vector<int>::operator=((_QWORD *)(a1 + 80), (_QWORD *)(a2 + 80));
  return a1;
}
