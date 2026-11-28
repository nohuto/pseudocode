/*
 * XREFs of ?GetProperty@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D1AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::GetProperty(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  WindowsGetStringRawBuffer(a2, 0LL);
  return SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(this[27], a2, a3);
}
