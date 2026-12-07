/*
 * XREFs of ?GetInstanceId@CServerAudioSessionControl@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CServerAudioSessionControl::GetInstanceId(CServerAudioSessionControl *this, unsigned __int16 **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)this + 9) + 88LL))(
           *((_QWORD *)this + 9),
           a2);
}
