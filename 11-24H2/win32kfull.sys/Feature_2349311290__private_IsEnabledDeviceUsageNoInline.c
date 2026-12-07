/*
 * XREFs of Feature_2349311290__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     Feature_2349311290__private_IsEnabledFallback
 */

__int64 Feature_2349311290__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2349311290__private_featureState & 0x10) != 0 )
  {
    return Feature_2349311290__private_featureState & 1;
  }
  else
  {
    return Feature_2349311290__private_IsEnabledFallback((unsigned int)Feature_2349311290__private_featureState, 3);
  }
}
