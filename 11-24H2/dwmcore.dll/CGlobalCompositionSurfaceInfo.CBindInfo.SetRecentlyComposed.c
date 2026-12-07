/*
 * XREFs of ?SetRecentlyComposed@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXXZ
 * Callers:
 *     ?SetRecentlyComposed@CGlobalCompositionSurfaceInfo@@UEAAXXZ
 * Callees:
 *     ?SetIndependentFlipNotify@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_N@Z
 */

void __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::SetRecentlyComposed(
        CGlobalCompositionSurfaceInfo::CBindInfo *this)
{
  __int64 v1; // rax
  bool v2; // zf

  v1 = 0LL;
  if ( g_pComposition )
  {
    v1 = *((_QWORD *)g_pComposition + 116);
  }
  v2 = *((_BYTE *)this + 212) == 0;
  *((_QWORD *)this + 24) = v1;
  if ( !v2 && !*((_BYTE *)this + 213) && *((int *)this + 52) >= 2 )
  {
    CGlobalCompositionSurfaceInfo::CBindInfo::SetIndependentFlipNotify(this, 1u);
  }
}
