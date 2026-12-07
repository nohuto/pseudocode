/*
 * XREFs of DXGADAPTER_QueryFeatureInterface
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryFeatureInterface@DXGADAPTER@@QEAAJW4_DXGK_FEATURE_ID@@GGPEAX@Z
 */

__int64 __fastcall DXGADAPTER_QueryFeatureInterface(
        __int64 a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        void *a5)
{
  return DXGADAPTER::QueryFeatureInterface(a1, a2, a3, a4, a5);
}
