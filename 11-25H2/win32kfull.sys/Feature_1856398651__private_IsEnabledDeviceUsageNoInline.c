/*
 * XREFs of Feature_1856398651__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 *     ?UMPDDrvEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callees:
 *     Feature_1856398651__private_IsEnabledFallback
 */

__int64 Feature_1856398651__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1856398651__private_featureState & 0x10) != 0 )
  {
    return Feature_1856398651__private_featureState & 1;
  }
  else
  {
    return Feature_1856398651__private_IsEnabledFallback((unsigned int)Feature_1856398651__private_featureState, 3);
  }
}
