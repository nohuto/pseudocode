/*
 * XREFs of ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1802412A0
 * Callers:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18024101C (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180244FA4 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180241130 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall Windows::Data::Input::RadialControllerActions::operator=(__int64 a1, __int64 a2)
{
  std::vector<int>::operator=((__int64 *)a1, (__int64 *)a2);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  std::vector<int>::operator=((__int64 *)(a1 + 32), (__int64 *)(a2 + 32));
  std::vector<int>::operator=((__int64 *)(a1 + 56), (__int64 *)(a2 + 56));
  std::vector<int>::operator=((__int64 *)(a1 + 80), (__int64 *)(a2 + 80));
  return a1;
}
