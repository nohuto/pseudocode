/*
 * XREFs of UnsubscribeFeatureUsageFlush @ 0x1800F3FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall UnsubscribeFeatureUsageFlush(wil::details *a1, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(a1, a2);
}
