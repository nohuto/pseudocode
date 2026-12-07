/*
 * XREFs of _Details::GetLaunchUri_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall Details::GetLaunchUri_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(*(__int64 **)(a2 + 64));
  }
}
