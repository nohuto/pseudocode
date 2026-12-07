/*
 * XREFs of FreeObject
 * Callers:
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     EngDeleteDriverObj
 *     HmgAllocFast
 * Callees:
 *     FreeObjectFast
 */

void __fastcall FreeObject(char *a1, unsigned int a2)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  FreeObjectFast(*(_QWORD *)(SessionState + 88), a1, a2);
}
