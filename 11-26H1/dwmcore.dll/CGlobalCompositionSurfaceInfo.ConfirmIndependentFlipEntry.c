/*
 * XREFs of ?ConfirmIndependentFlipEntry@CGlobalCompositionSurfaceInfo@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfirmIndependentFlipEntry@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::ConfirmIndependentFlipEntry(
        CGlobalCompositionSurfaceInfo *this,
        __int64 a2)
{
  signed __int32 v2; // eax
  unsigned int v3; // ebx

  if ( a2 == *((_QWORD *)this + 17) && *((_BYTE *)this + 292) )
  {
    v2 = CGlobalCompositionSurfaceInfo::CBindInfo::ConfirmIndependentFlipEntry((CGlobalCompositionSurfaceInfo *)((char *)this + 112));
    v3 = v2;
    if ( v2 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x1E8u, 0LL);
    }
  }
  else
  {
    v3 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x1ECu, 0LL);
  }
  return v3;
}
