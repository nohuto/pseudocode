/*
 * XREFs of IpsLbNblCompletionRoutine @ 0x1401B3F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpsLbNblCompletionRoutine(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = a2;
  _InterlockedAdd64(&qword_14022EDF0, a2);
  return result;
}
