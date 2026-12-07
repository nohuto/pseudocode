/*
 * XREFs of ?WilApiImpl_RecordFeatureError@details@wil@@YAXIPEBUFEATURE_ERROR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureError(
        wil::details *this,
        const struct FEATURE_ERROR *a2,
        const struct FEATURE_ERROR *a3)
{
  wil::details::FeatureStateManager::RecordFeatureError(
    (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
    (unsigned int)this,
    a2);
}
