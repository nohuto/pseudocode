/*
 * XREFs of EditionInitializeMoveSizeList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EditionInitializeMoveSizeList(__int64 a1)
{
  _QWORD *result; // rax

  result = (_QWORD *)(W32GetUserSessionState(a1) + 50904);
  result[1] = result;
  *result = result;
  return result;
}
