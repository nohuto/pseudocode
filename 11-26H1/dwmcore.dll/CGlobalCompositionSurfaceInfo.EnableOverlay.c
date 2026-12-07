/*
 * XREFs of ?EnableOverlay@CGlobalCompositionSurfaceInfo@@UEAAJ_KPEAVIOverlaySwapChain@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableOverlay@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJPEAVIOverlaySwapChain@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::EnableOverlay(
        CGlobalCompositionSurfaceInfo *this,
        __int64 a2,
        struct IOverlaySwapChain *a3)
{
  signed __int32 v3; // eax
  unsigned int v4; // ebx

  if ( a2 != *((_QWORD *)this + 17) || *((_BYTE *)this + 298) )
  {
    v4 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x151u, 0LL);
  }
  else
  {
    v3 = CGlobalCompositionSurfaceInfo::CBindInfo::EnableOverlay(
           (CGlobalCompositionSurfaceInfo *)((char *)this + 112),
           a3);
    v4 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x14Du, 0LL);
    }
  }
  return v4;
}
