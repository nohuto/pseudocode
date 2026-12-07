/*
 * XREFs of ?vDirtyRegionAccum@SFMLOGICALSURFACE@@QEAAXPEAVREGION@@@Z
 * Callers:
 *     ?CreateHLSURFClone@SFMLOGICALSURFACE@@SAPEAUHLSURF__@@PEAUHDEV__@@PEAV1@HHH@Z
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     GreAdjustSpriteDirtyAccum
 * Callees:
 *     <none>
 */

void __fastcall SFMLOGICALSURFACE::vDirtyRegionAccum(SFMLOGICALSURFACE *this, struct REGION *a2)
{
  *((_QWORD *)this + 10) = a2;
  EtwTraceLifetimeAccum(*(_QWORD *)this, 1LL, (__int64)a2);
}
