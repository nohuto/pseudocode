/*
 * XREFs of Feature_FixCleanCCDDataBaseRace__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     AdjustCcdDatabasePermissions
 * Callees:
 *     Feature_FixCleanCCDDataBaseRace__private_IsEnabledFallback
 */

__int64 Feature_FixCleanCCDDataBaseRace__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixCleanCCDDataBaseRace__private_featureState & 0x10) != 0 )
  {
    return Feature_FixCleanCCDDataBaseRace__private_featureState & 1;
  }
  else
  {
    return Feature_FixCleanCCDDataBaseRace__private_IsEnabledFallback(
             (unsigned int)Feature_FixCleanCCDDataBaseRace__private_featureState,
             3);
  }
}
