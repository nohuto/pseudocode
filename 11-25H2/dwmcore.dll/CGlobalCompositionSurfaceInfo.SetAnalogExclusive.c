/*
 * XREFs of ?SetAnalogExclusive@CGlobalCompositionSurfaceInfo@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::SetAnalogExclusive(CGlobalCompositionSurfaceInfo *this)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 0;
  v2 = NtSetCompositionSurfaceAnalogExclusive(*((_QWORD *)this + 4));
  if ( v2 < 0 )
  {
    v1 = v2 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2 | 0x10000000, 0x242u, 0LL);
  }
  return v1;
}
