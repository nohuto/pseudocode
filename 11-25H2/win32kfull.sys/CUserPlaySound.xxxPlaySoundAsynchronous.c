/*
 * XREFs of ?xxxPlaySoundAsynchronous@CUserPlaySound@@SAJK@Z
 * Callers:
 *     xxxPlayEventSound
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 */

__int64 __fastcall CUserPlaySound::xxxPlaySoundAsynchronous(__int64 a1, __int64 a2)
{
  int v2; // edi
  CUserPlaySound *v3; // rbx

  v2 = a1;
  v3 = *(CUserPlaySound **)(W32GetUserSessionState(a1, a2) + 58032);
  UserSessionSwitchLeaveCrit();
  LODWORD(v3) = CUserPlaySound::PlaySync(v3, v2);
  EnterCrit(1LL, 0LL);
  return (unsigned int)v3;
}
