/*
 * XREFs of ?GetTechnologyLicenseResult@CSpatialAudioDtsxStereo@@UEBAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDtsxSpeakersEnabled@AtmosCheck@@QEAAJPEBG@Z
 */

__int64 __fastcall CSpatialAudioDtsxStereo::GetTechnologyLicenseResult(CSpatialAudioDtsxStereo *this, char *a2)
{
  __int64 result; // rax
  AtmosCheck *v3; // rcx

  result = 2147549183LL;
  if ( !byte_1801E833A )
  {
    return 0LL;
  }
  v3 = (AtmosCheck *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    return AtmosCheck::IsDtsxSpeakersEnabled(v3, a2);
  }
  return result;
}
