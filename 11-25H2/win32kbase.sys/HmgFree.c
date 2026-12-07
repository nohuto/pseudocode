/*
 * XREFs of HmgFree
 * Callers:
 *     <none>
 * Callees:
 *     HmgFreeFast
 */

void __fastcall HmgFree(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 SessionState; // rax

  v4 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  HmgFreeFast(*(_QWORD *)(SessionState + 88), v4);
}
