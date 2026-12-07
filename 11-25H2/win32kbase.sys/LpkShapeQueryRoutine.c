/*
 * XREFs of LpkShapeQueryRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LpkShapeQueryRoutine(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int v5; // ebx
  __int64 SessionState; // rax

  v5 = a2;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  if ( v5 == 4 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SessionState + 88) + 1768LL) + 1573012LL) |= 1 << *a3;
  }
  return 0LL;
}
