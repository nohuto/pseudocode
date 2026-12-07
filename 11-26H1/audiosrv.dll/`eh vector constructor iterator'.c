/*
 * XREFs of ??_L@YAXPEAX_K1P6AX0@Z2@Z
 * Callers:
 *     ??0AtmosCheck@@QEAA@XZ
 *     ??0AudioEffectsWatcher@@QEAA@XZ
 *     ??0CDeviceGraphObjectsStore@@QEAA@XZ
 *     ??0CEndpointCharacteristics@@QEAA@XZ
 *     ??0DynamicAudioEndpointManager@@QEAA@XZ
 *     ??0EffectPack@@QEAA@PEBU_tlgProvider_t@@PEAVCEndpointCharacteristics@@AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 *     ??0EffectPackConfiguration@@QEAA@U_GUID@@@Z
 *     ?RebuildAndPublishFullEffectsListFromApos@AudioEffectsWatcher@@AEAAJXZ
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}
