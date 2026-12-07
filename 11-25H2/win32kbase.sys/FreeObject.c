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

void __fastcall FreeObject(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 SessionState; // rax

  v4 = a2;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  FreeObjectFast(*(_QWORD *)(SessionState + 88), a1, v4);
}
