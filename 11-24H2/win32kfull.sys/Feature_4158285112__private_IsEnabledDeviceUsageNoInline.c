/*
 * XREFs of Feature_4158285112__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?pstro@UMPDOBJ@@QEAAHPEAPEAU_STROBJ@@@Z
 *     ?pxoFont@UMPDOBJ@@QEAAHPEAPEAU_XFORMOBJ@@@Z
 *     ?ThunkLINEATTRS@UMPDOBJ@@QEAAHPEAPEAU_LINEATTRS@@@Z
 * Callees:
 *     Feature_4158285112__private_IsEnabledFallback
 */

__int64 Feature_4158285112__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4158285112__private_featureState & 0x10) != 0 )
  {
    return Feature_4158285112__private_featureState & 1;
  }
  else
  {
    return Feature_4158285112__private_IsEnabledFallback((unsigned int)Feature_4158285112__private_featureState, 3);
  }
}
