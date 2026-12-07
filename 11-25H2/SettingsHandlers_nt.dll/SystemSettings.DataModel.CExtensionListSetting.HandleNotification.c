/*
 * XREFs of ?HandleNotification@CExtensionListSetting@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z
 *     ?_RemoveAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z
 */

void __fastcall SystemSettings::DataModel::CExtensionListSetting::HandleNotification(
        SystemSettings::DataModel::CExtensionListSetting *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData **a2)
{
  if ( *((_DWORD *)a2 + 1) )
  {
    if ( *((_DWORD *)a2 + 1) == 2 )
    {
      SystemSettings::DataModel::CExtensionListSetting::_RemoveAppSetting(
        (SystemSettings::DataModel::CExtensionListSetting *)((char *)this - 232),
        a2[1]);
    }
  }
  else
  {
    SystemSettings::DataModel::CExtensionListSetting::_InsertNewAppSetting(
      (SystemSettings::DataModel::CExtensionListSetting *)((char *)this - 232),
      a2[1]);
  }
}
