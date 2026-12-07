/*
 * XREFs of ?GetDuckingState@CServerAudioSessionControl@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDuckingState@CAudioSession@@QEAAJPEAM@Z
 */

__int64 __fastcall CServerAudioSessionControl::GetDuckingState(_RTL_CRITICAL_SECTION **this, float *a2)
{
  return CAudioSession::GetDuckingState(this[9], a2);
}
