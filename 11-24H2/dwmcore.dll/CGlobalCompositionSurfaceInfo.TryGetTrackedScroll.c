/*
 * XREFs of ?TryGetTrackedScroll@CGlobalCompositionSurfaceInfo@@UEAA_NPEAUScrollOptimization@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGlobalCompositionSurfaceInfo::TryGetTrackedScroll(
        CGlobalCompositionSurfaceInfo *this,
        struct ScrollOptimization *a2)
{
  bool result; // al

  if ( *((_DWORD *)this + 46) )
  {
    *(_OWORD *)a2 = *(_OWORD *)((char *)this + 184);
    *((_QWORD *)a2 + 2) = *((_QWORD *)this + 25);
    *((_DWORD *)a2 + 6) = *((_DWORD *)this + 52);
    result = 1;
    *((_DWORD *)this + 46) = 0;
  }
  else
  {
    result = 0;
    *(_OWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 2) = 0LL;
    *((_DWORD *)a2 + 6) = 0;
  }
  return result;
}
