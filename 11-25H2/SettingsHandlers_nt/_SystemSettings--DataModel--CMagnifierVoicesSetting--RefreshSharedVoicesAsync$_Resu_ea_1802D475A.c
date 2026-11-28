/*
 * XREFs of _SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1802D475A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAA@XZ @ 0x1800CFB10 (--1-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__ResumeCoro_1_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 48) + 64LL;
  return std::vector<MagnifierSpeech::VoiceInfo>::~vector<MagnifierSpeech::VoiceInfo>();
}
