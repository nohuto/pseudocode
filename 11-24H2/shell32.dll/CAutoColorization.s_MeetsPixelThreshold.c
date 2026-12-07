/*
 * XREFs of ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_MeetsPixelThreshold(struct CPixelBucket *a1, int a2)
{
  return MulDiv(*((_DWORD *)a1 + 6), 200, a2) >= CAutoColorization::s_uPercentThreshold;
}
