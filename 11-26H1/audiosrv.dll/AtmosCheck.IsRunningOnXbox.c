/*
 * XREFs of ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 * Callers:
 *     ?IsDolbyLicenseCheckEnabledOnCurrentPlatform@AtmosCheck@@AEAA_NXZ
 *     ?PerformLicenseCheckInternalLegacy@AtmosCheck@@AEAAJPEA_N@Z
 *     ?Uninitialize@AtmosCheck@@QEAAXXZ
 *     _lambda_79d83f236f2335f5412cfcc9ebf65d68_::operator()
 * Callees:
 *     <none>
 */

char __fastcall AtmosCheck::IsRunningOnXbox(AtmosCheck *this)
{
  int v1; // eax
  char v2; // cl

  v1 = *((_DWORD *)this + 57);
  v2 = 1;
  if ( v1 != 5 )
  {
    return (unsigned int)(v1 - 11) <= 1;
  }
  return v2;
}
