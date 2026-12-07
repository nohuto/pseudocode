/*
 * XREFs of NtUserDoSoundDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     ?DisconnectPlaySound@CUserPlaySound@@SAJXZ
 */

RPC_STATUS __fastcall NtUserDoSoundDisconnect(__int64 a1)
{
  return CUserPlaySound::DisconnectPlaySound(a1);
}
