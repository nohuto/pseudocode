/*
 * XREFs of Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline @ 0x140180B14
 * Callers:
 *     IppRouteSetTimeout @ 0x140045AB4 (IppRouteSetTimeout.c)
 * Callees:
 *     Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback @ 0x140180B4C (Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback.c)
 */

__int64 Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 0x10) != 0 )
    return Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 1;
  else
    return Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback(
             (unsigned int)Feature_DPT_K2_RouteTimer_ReInit__private_featureState,
             3LL);
}
