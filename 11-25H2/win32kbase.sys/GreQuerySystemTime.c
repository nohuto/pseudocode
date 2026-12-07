/*
 * XREFs of GreQuerySystemTime
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GreQuerySystemTime(_QWORD *a1)
{
  __int64 result; // rax

  result = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  return result;
}
