/*
 * XREFs of _SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((RTL_SRWLOCK **)(a2 + 104));
}
