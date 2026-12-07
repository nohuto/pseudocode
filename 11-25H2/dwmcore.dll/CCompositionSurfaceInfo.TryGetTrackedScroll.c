/*
 * XREFs of ?TryGetTrackedScroll@CCompositionSurfaceInfo@@UEAA_NPEAUScrollOptimization@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionSurfaceInfo::TryGetTrackedScroll(
        CCompositionSurfaceInfo *this,
        struct ScrollOptimization *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *((_DWORD *)a2 + 6) = 0;
  return result;
}
