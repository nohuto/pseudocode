/*
 * XREFs of AllocateObject
 * Callers:
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 * Callees:
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KK@Z
 */

__int64 __fastcall AllocateObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 SessionState; // rax

  v4 = a2;
  v5 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return AllocateObjectFast(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v5, v4);
}
