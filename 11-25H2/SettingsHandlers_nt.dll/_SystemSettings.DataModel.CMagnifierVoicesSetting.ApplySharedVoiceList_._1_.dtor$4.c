/*
 * XREFs of _SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(a2 + 288));
}
