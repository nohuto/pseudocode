/*
 * XREFs of HmgFree
 * Callers:
 *     <none>
 * Callees:
 *     HmgFreeFast
 */

void __fastcall HmgFree(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 SessionState; // rax

  v1 = a1;
  SessionState = W32GetSessionState(a1);
  HmgFreeFast(*(_QWORD *)(SessionState + 88), v1);
}
