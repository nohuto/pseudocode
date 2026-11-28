/*
 * XREFs of _SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice_::_1_::dtor$1 @ 0x1802D3877
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(a2 + 88));
}
