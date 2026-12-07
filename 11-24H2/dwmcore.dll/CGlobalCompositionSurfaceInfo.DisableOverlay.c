/*
 * XREFs of ?DisableOverlay@CGlobalCompositionSurfaceInfo@@UEAAJ_K@Z
 * Callers:
 *     ?ReleaseObsoletePlaneAssignments@COverlayContext@@AEAAXXZ
 * Callees:
 *     ?DisableOverlay@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::DisableOverlay(CGlobalCompositionSurfaceInfo *this, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 == *((_QWORD *)this + 17) && *((_BYTE *)this + 331) )
  {
    CGlobalCompositionSurfaceInfo::CBindInfo::DisableOverlay((CGlobalCompositionSurfaceInfo *)((char *)this + 112));
  }
  else
  {
    v2 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x169u, 0LL);
  }
  return v2;
}
