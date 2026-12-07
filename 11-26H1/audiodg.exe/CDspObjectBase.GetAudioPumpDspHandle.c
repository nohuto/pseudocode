/*
 * XREFs of ?GetAudioPumpDspHandle@CDspObjectBase@@UEAA_KXZ
 * Callers:
 *     ?GetAudioPumpDspHandle@CDspAudioProcessor@@WDA@EAA_KXZ
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CDspObjectBase::GetAudioPumpDspHandle(CDspObjectBase *this)
{
  return *((_QWORD *)this + 5);
}
