/*
 * XREFs of ?GetAudioPumpDspHandle@CDspAudioProcessor@@WDA@EAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAudioPumpDspHandle@CDspObjectBase@@UEAA_KXZ
 */

unsigned __int64 __fastcall CDspAudioProcessor::GetAudioPumpDspHandle(__int64 a1)
{
  return CDspObjectBase::GetAudioPumpDspHandle((CDspObjectBase *)(a1 - 48));
}
