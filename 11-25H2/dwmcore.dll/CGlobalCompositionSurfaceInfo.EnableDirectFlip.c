/*
 * XREFs of ?EnableDirectFlip@CGlobalCompositionSurfaceInfo@@UEAAJ_K_NPEAVIOverlaySwapChain@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableDirectFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_NPEAVIOverlaySwapChain@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::EnableDirectFlip(
        CGlobalCompositionSurfaceInfo *this,
        __int64 a2,
        unsigned __int8 a3,
        struct IOverlaySwapChain *a4)
{
  signed __int32 v4; // eax
  unsigned int v5; // ebx

  if ( a2 != *((_QWORD *)this + 17) || *((_BYTE *)this + 331) )
  {
    v5 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x128u, 0LL);
  }
  else
  {
    v4 = CGlobalCompositionSurfaceInfo::CBindInfo::EnableDirectFlip(
           (CGlobalCompositionSurfaceInfo *)((char *)this + 112),
           a3,
           a4);
    v5 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x124u, 0LL);
    }
  }
  return v5;
}
