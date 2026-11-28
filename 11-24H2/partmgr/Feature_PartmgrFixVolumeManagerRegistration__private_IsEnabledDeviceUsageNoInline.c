/*
 * XREFs of Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledDeviceUsageNoInline @ 0x14000F7F0
 * Callers:
 *     ?PmSetVolumeManagerAltitude@@YAJPEAU_VOLUME_MANAGER@@@Z @ 0x140026EC0 (-PmSetVolumeManagerAltitude@@YAJPEAU_VOLUME_MANAGER@@@Z.c)
 * Callees:
 *     Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledFallback @ 0x14000F828 (Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledFallback.c)
 */

__int64 Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PartmgrFixVolumeManagerRegistration__private_featureState & 0x10) != 0 )
    return Feature_PartmgrFixVolumeManagerRegistration__private_featureState & 1;
  else
    return Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledFallback(
             (unsigned int)Feature_PartmgrFixVolumeManagerRegistration__private_featureState,
             3LL);
}
