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
  unsigned int v1; // eax
  int v2; // edx
  bool result; // al

  v1 = *((_DWORD *)this + 57);
  result = v1 <= 0x10 && (v2 = 66056, _bittest(&v2, v1)) || AtmosCheck::IsRunningOnXbox(this) != 0;
  return result;
}
