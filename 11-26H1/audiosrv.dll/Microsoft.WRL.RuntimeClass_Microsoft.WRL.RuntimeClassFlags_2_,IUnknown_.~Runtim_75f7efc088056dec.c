/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     _CAudioPumpDspResourceTracker::CAudioPumpDspResourceTracker_::_1_::dtor$0
 *     _CEndpointCharacteristicsCache::CEndpointCharacteristicsCache_::_1_::dtor$0
 *     _DynamicAudioEndpointManager::DynamicAudioEndpointManager_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
