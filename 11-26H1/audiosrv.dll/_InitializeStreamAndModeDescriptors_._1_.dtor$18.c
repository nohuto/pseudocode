/*
 * XREFs of _InitializeStreamAndModeDescriptors_::_1_::dtor$18
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAA@XZ
 */

void __fastcall InitializeStreamAndModeDescriptors_::_1_::dtor_18(__int64 a1, __int64 a2)
{
  std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::~unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>((void **)(a2 + 160));
}
