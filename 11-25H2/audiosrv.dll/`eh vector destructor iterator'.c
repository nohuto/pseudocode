/*
 * XREFs of ??_M@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1AtmosCheck@@UEAA@XZ
 *     ??1AudioEffectsWatcher@@UEAA@XZ
 *     ??1CDeviceGraphObjectsStore@@UEAA@XZ
 *     ??1CEndpointCharacteristics@@UEAA@XZ
 *     ??1DynamicAudioEndpointManager@@UEAA@XZ
 *     ??1EffectPack@@QEAA@XZ
 *     ??1EffectPackConfiguration@@QEAA@XZ
 *     ?RebuildAndPublishFullEffectsListFromApos@AudioEffectsWatcher@@AEAAJXZ
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     __dynamic_initializer_for__AECLoopbackSelectionModeStringValues___::_1_::dtor$2
 *     _AtmosCheck::AtmosCheck_::_1_::dtor$10
 *     _AtmosCheck::RefreshSpatialAudioLicenseModelState_::_1_::dtor$1
 *     _AudioEffectsWatcher::RebuildAndPublishFullEffectsListFromApos_::_1_::dtor$3
 *     _dynamic_atexit_destructor_for__ApoDataTemplate__
 *     _dynamic_atexit_destructor_for__ApoDataTemplate___0
 *     _dynamic_initializer_for__AECLoopbackSelectionModeStringValues__
 *     _DynamicAudioEndpointManager::DynamicAudioEndpointManager_::_1_::dtor$1
 *     _EffectPack::EffectPack_::_1_::dtor$11
 *     _EffectPack::EffectPack_::_1_::dtor$17
 *     _EffectPack::EffectPack_::_1_::dtor$18
 *     _EffectPack::EffectPack_::_1_::dtor$20
 *     _EffectPack::EffectPack_::_1_::dtor$21
 *     _EffectPack::EffectPack_::_1_::dtor$5
 *     _EffectPackConfiguration::EffectPackConfiguration_::_1_::dtor$0
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a3 * a2]; v5--; a4(i) )
  {
    i -= a2;
  }
}
