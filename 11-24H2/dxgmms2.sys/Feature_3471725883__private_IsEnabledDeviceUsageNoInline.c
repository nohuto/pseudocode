/*
 * XREFs of Feature_3471725883__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     VidSchiOpenProcessAdapterInfo
 * Callees:
 *     Feature_3471725883__private_IsEnabledFallback
 */

__int64 Feature_3471725883__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3471725883__private_featureState & 0x10) != 0 )
  {
    return Feature_3471725883__private_featureState & 1;
  }
  else
  {
    return Feature_3471725883__private_IsEnabledFallback((unsigned int)Feature_3471725883__private_featureState, 3);
  }
}
