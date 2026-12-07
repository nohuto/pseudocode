/*
 * XREFs of ?GetAudioPumpDspHandle@CDspAudioEndpoint@@UEAA_KXZ
 * Callers:
 *     ?GetAudioPumpDspHandle@CDspAudioEndpoint@@WDA@EAA_KXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspAudioEndpoint::GetAudioPumpDspHandle(CDspAudioEndpoint *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
}
