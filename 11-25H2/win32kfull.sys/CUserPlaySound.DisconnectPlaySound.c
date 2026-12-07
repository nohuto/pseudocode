/*
 * XREFs of ?DisconnectPlaySound@CUserPlaySound@@SAJXZ
 * Callers:
 *     NtUserDoSoundConnect
 *     NtUserDoSoundDisconnect
 * Callees:
 *     ?Disconnect@CUserPlaySound@@AEAAJXZ
 */

RPC_STATUS __fastcall CUserPlaySound::DisconnectPlaySound(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return CUserPlaySound::Disconnect(*(CUserPlaySound **)(UserSessionState + 58032));
}
