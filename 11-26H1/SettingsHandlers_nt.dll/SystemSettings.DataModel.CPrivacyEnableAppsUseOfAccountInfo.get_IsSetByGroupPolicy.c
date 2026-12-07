/*
 * XREFs of ?get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this,
        bool *a2)
{
  if ( !*((_BYTE *)this + 216) )
  {
    SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(this);
  }
  *a2 = *((_BYTE *)this + 208) != 0;
  return 0LL;
}
