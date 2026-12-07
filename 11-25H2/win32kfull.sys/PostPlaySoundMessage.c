/*
 * XREFs of PostPlaySoundMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 */

__int64 __fastcall PostPlaySoundMessage(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 UserSessionState; // rax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 58032), v2);
}
