/*
 * XREFs of AllocateObject
 * Callers:
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 * Callees:
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KK@Z
 */

__int64 __fastcall AllocateObject(__int64 a1, unsigned int a2)
{
  unsigned int v3; // edi
  __int64 SessionState; // rax

  v3 = a1;
  SessionState = W32GetSessionState(a1);
  return AllocateObjectFast(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v3, a2);
}
