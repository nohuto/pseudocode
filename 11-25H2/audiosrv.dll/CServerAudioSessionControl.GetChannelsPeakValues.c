/*
 * XREFs of ?GetChannelsPeakValues@CServerAudioSessionControl@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CServerAudioSessionControl::GetChannelsPeakValues(
        CServerAudioSessionControl *this,
        __int64 a2,
        float *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, float *))(**((_QWORD **)this + 9) + 360LL))(
           *((_QWORD *)this + 9),
           a2,
           a3);
}
