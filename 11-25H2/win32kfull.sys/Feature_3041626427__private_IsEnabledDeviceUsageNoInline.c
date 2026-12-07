/*
 * XREFs of Feature_3041626427__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetRealizationInfo@RFONTOBJ@@QEAA?AV?$ReturnValueTracer@H@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 * Callees:
 *     Feature_3041626427__private_IsEnabledFallback
 */

__int64 Feature_3041626427__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3041626427__private_featureState & 0x10) != 0 )
  {
    return Feature_3041626427__private_featureState & 1;
  }
  else
  {
    return Feature_3041626427__private_IsEnabledFallback((unsigned int)Feature_3041626427__private_featureState, 3);
  }
}
