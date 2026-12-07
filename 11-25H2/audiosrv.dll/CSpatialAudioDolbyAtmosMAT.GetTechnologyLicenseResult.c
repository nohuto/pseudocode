/*
 * XREFs of ?GetTechnologyLicenseResult@CSpatialAudioDolbyAtmosMAT@@UEBAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMatEncoderEnabled@AtmosCheck@@QEAAJPEBG@Z
 */

__int64 __fastcall CSpatialAudioDolbyAtmosMAT::GetTechnologyLicenseResult(CSpatialAudioDolbyAtmosMAT *this, char *a2)
{
  __int64 result; // rax
  AtmosCheck *v3; // rcx

  result = 2147549183LL;
  if ( !byte_1801D41FA )
  {
    return 0LL;
  }
  v3 = (AtmosCheck *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    return AtmosCheck::IsMatEncoderEnabled(v3, a2);
  }
  return result;
}
