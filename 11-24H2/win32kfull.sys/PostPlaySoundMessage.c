/*
 * XREFs of PostPlaySoundMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 */

__int64 __fastcall PostPlaySoundMessage(__int64 a1)
{
  int v1; // ebx
  __int64 UserSessionState; // rax

  v1 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  return CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 58032), v1);
}
