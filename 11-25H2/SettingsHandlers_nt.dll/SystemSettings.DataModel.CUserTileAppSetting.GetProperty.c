/*
 * XREFs of ?GetProperty@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::GetProperty(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  return SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(this[27], a2, a3);
}
