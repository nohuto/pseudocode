/*
 * XREFs of ConsumeghBmpDev
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ConsumeghBmpDev(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  result = *(_QWORD *)(v1 + 8);
  *(_QWORD *)(v1 + 8) = 0LL;
  return result;
}
