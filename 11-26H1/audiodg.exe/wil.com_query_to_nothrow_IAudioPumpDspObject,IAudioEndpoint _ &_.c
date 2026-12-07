/*
 * XREFs of ??$com_query_to_nothrow@UIAudioPumpDspObject@@AEAPEAUIAudioEndpoint@@@wil@@YAJAEAPEAUIAudioEndpoint@@PEAPEAUIAudioPumpDspObject@@@Z
 * Callers:
 *     ?RegisterSpatialAudioProcessBlock@CDspApo@@UEAAJPEAUISpatialAudioProcessBlockRT@@@Z
 *     ?RuntimeClassInitialize@CAudioPump_Dsp@@QEAAJIKPEAUIAudioProcessor@@PEAUIAudioEndpoint@@PEAUICrossProcessEventManager@@PEAUIUnknown@@@Z
 *     ?SerializeAudioDeviceGraph@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAEPEA_K@Z
 *     ?UnregisterSpatialAudioProcessBlock@CDspApo@@UEAAJPEAUISpatialAudioProcessBlockRT@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_query_to_nothrow<IAudioPumpDspObject,IAudioEndpoint * &>(_QWORD *a1, __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1, a2);
}
