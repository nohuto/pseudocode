/*
 * XREFs of ?GainDelta@CPBMStreamClassVolumeGainStage@@QEBAMXZ
 * Callers:
 *     ?GetDuckingManagerGain@CAudioSession@@MEAAXPEAMPEA_J@Z
 *     ?GetDuckingState@CServerAudioSessionControl@@UEAAJPEAM@Z
 * Callees:
 *     ?ConvertDbToEngineVolume@@YAMM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CPBMStreamClassVolumeGainStage::GainDelta(CPBMStreamClassVolumeGainStage *this)
{
  double v1; // xmm0_8

  v1 = (***((double (__fastcall ****)(_QWORD))this + 7))(*((_QWORD *)this + 7));
  return ConvertDbToEngineVolume(v1);
}
