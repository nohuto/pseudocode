/*
 * XREFs of Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInline @ 0x18018F014
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_featureState & 0x10) != 0 )
    return Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_featureState & 1;
  else
    return Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_IsEnabledFallback(
             (unsigned int)Feature_AllowDisableProcessTreeBreakawayFlagForWin32alacarte__private_featureState,
             3LL);
}
