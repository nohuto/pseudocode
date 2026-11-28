/*
 * XREFs of ?GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D1C90
 * Callers:
 *     ?GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801D1CC0 (-GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801D1CD0 (-GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801D1CE0 (-GetRuntimeClassName@CUserTileAppList@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CUserTileAppList::GetRuntimeClassName(
        SystemSettings::DataModel::CUserTileAppList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CUserTileAppList", 0x29u, a2);
}
