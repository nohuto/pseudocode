/*
 * XREFs of Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callees:
 *     Feature_SdrHighBpcPreference__private_IsEnabledFallback
 */

__int64 Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SdrHighBpcPreference__private_featureState & 0x10) != 0 )
  {
    return Feature_SdrHighBpcPreference__private_featureState & 1;
  }
  else
  {
    return Feature_SdrHighBpcPreference__private_IsEnabledFallback(
             (unsigned int)Feature_SdrHighBpcPreference__private_featureState,
             3);
  }
}
