/*
 * XREFs of DXGADAPTER_IsFeatureEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureEnabled@DXGADAPTER@@QEAA?AU_DXGK_ISFEATUREENABLED_RESULT@@W4_DXGK_FEATURE_ID@@@Z
 */

__int64 __fastcall DXGADAPTER_IsFeatureEnabled(__int64 a1, unsigned int a2)
{
  int v3; // [rsp+40h] [rbp+18h] BYREF

  return (unsigned int)*DXGADAPTER::IsFeatureEnabled(a1, &v3, a2);
}
