/*
 * XREFs of ?GetTechnologyLicenseResult@CSpatialAudioDtsxHeadphones@@UEBAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDtsxHeadphonesEnabled@AtmosCheck@@QEAAJPEBG@Z
 */

__int64 __fastcall CSpatialAudioDtsxHeadphones::GetTechnologyLicenseResult(CSpatialAudioDtsxHeadphones *this, char *a2)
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
    return AtmosCheck::IsDtsxHeadphonesEnabled(v3, a2);
  }
  return result;
}
