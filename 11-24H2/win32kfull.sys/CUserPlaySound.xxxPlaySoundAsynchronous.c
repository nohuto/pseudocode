/*
 * XREFs of ?xxxPlaySoundAsynchronous@CUserPlaySound@@SAJK@Z
 * Callers:
 *     xxxPlayEventSound
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 */

__int64 __fastcall CUserPlaySound::xxxPlaySoundAsynchronous(__int64 a1)
{
  int v1; // edi
  CUserPlaySound *v2; // rbx

  v1 = a1;
  v2 = *(CUserPlaySound **)(W32GetUserSessionState(a1) + 58032);
  UserSessionSwitchLeaveCrit();
  LODWORD(v2) = CUserPlaySound::PlaySync(v2, v1);
  EnterCrit(1LL, 0LL);
  return (unsigned int)v2;
}
