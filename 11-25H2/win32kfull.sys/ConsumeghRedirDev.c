/*
 * XREFs of ConsumeghRedirDev
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ConsumeghRedirDev(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  result = *(_QWORD *)(v1 + 4728);
  *(_QWORD *)(v1 + 4728) = 0LL;
  return result;
}
