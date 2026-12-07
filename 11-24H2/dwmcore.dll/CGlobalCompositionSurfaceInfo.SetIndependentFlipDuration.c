/*
 * XREFs of ?SetIndependentFlipDuration@CGlobalCompositionSurfaceInfo@@UEAAJ_KI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetIndependentFlipDuration@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJI@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::SetIndependentFlipDuration(
        CGlobalCompositionSurfaceInfo *this,
        __int64 a2,
        unsigned int a3)
{
  signed __int32 v3; // eax
  unsigned int v4; // ebx

  if ( a2 == *((_QWORD *)this + 17) && *((_BYTE *)this + 324) )
  {
    v3 = CGlobalCompositionSurfaceInfo::CBindInfo::SetIndependentFlipDuration(
           (CGlobalCompositionSurfaceInfo *)((char *)this + 112),
           a3);
    v4 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x20Cu, 0LL);
    }
  }
  else
  {
    v4 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x210u, 0LL);
  }
  return v4;
}
