/*
 * XREFs of ?GetAudioPumpDspHandle@CAudioEndpoint_Dsp@@EEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioEndpoint_Dsp::GetAudioPumpDspHandle(CAudioEndpoint_Dsp *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4));
}
