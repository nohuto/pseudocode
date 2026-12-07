/*
 * XREFs of ?IsDolbyLicenseCheckEnabledOnCurrentPlatform@AtmosCheck@@AEAA_NXZ
 * Callers:
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 *     ?IsLicenseEvaluationRequired@AtmosCheck@@AEAA_NXZ
 * Callees:
 *     ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 */

bool __fastcall AtmosCheck::IsDolbyLicenseCheckEnabledOnCurrentPlatform(AtmosCheck *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 57);
  return v1 == 3 || v1 == 9 || v1 == 16 || AtmosCheck::IsRunningOnXbox(this) != 0;
}
