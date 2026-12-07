/*
 * XREFs of ?AddRef@CServerAudioSessionControl@@UEAAKXZ
 * Callers:
 *     ?AddRef@PersistedEndpointPolicyRule@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CServerAudioSessionControl::AddRef(CServerAudioSessionControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
