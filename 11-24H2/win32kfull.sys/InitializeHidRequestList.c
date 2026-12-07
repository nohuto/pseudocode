/*
 * XREFs of InitializeHidRequestList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InitializeHidRequestList(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *result; // rax

  v1 = (_QWORD *)(W32GetUserSessionState(a1) + 184);
  v1[1] = v1;
  *v1 = v1;
  v3 = (_QWORD *)(W32GetUserSessionState(v2) + 200);
  v3[1] = v3;
  *v3 = v3;
  result = (_QWORD *)(W32GetUserSessionState(v4) + 216);
  result[1] = result;
  *result = result;
  return result;
}
