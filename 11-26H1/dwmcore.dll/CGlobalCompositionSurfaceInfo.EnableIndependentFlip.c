/*
 * XREFs of ?EnableIndependentFlip@CGlobalCompositionSurfaceInfo@@UEAAJ_KII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableIndependentFlip@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::EnableIndependentFlip(
        CGlobalCompositionSurfaceInfo *this,
        __int64 a2,
        int a3,
        int a4)
{
  signed __int32 v4; // eax
  unsigned int v5; // ebx

  if ( a2 == *((_QWORD *)this + 17) && !*((_BYTE *)this + 292) && a3 == *((_DWORD *)this + 80) )
  {
    v4 = CGlobalCompositionSurfaceInfo::CBindInfo::EnableIndependentFlip(
           (CGlobalCompositionSurfaceInfo *)((char *)this + 112),
           a4);
    v5 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x1C1u, 0LL);
    }
  }
  else
  {
    v5 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x1C5u, 0LL);
  }
  return v5;
}
