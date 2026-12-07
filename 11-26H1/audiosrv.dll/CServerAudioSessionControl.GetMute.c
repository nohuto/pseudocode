/*
 * XREFs of ?GetMute@CServerAudioSessionControl@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CServerAudioSessionControl::GetMute(CServerAudioSessionControl *this, int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 288LL))(*((_QWORD *)this + 9), a2);
}
