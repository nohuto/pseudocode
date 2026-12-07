/*
 * XREFs of ??$_Uninitialized_move@PEAPEAUIMixedRealitySpatialAudioFormatPolicyChange@@V?$allocator@PEAUIMixedRealitySpatialAudioFormatPolicyChange@@@std@@@std@@YAPEAPEAUIMixedRealitySpatialAudioFormatPolicyChange@@QEAPEAU1@0PEAPEAU1@AEAV?$allocator@PEAUIMixedRealitySpatialAudioFormatPolicyChange@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBQEAUIMixedRealitySpatialAudioFormatPolicyChange@@@?$vector@PEAUIMixedRealitySpatialAudioFormatPolicyChange@@V?$allocator@PEAUIMixedRealitySpatialAudioFormatPolicyChange@@@std@@@std@@AEAAPEAPEAUIMixedRealitySpatialAudioFormatPolicyChange@@QEAPEAU2@AEBQEAU2@@Z
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUIAudioAppVolumePolicyChange@@PEAPEAU1@@std@@YAPEAPEAUIAudioAppVolumePolicyChange@@PEAPEAU1@00@Z
 */

char *__fastcall std::_Uninitialized_move<IMixedRealitySpatialAudioFormatPolicyChange * *>(
        void *a1,
        __int64 a2,
        char *a3)
{
  std::_Copy_memmove<IAudioAppVolumePolicyChange * *,IAudioAppVolumePolicyChange * *>(a1, a2, a3);
  return &a3[8 * ((a2 - (__int64)a1) >> 3)];
}
