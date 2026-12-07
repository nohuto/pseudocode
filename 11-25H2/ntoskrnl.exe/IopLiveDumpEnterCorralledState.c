/*
 * XREFs of IopLiveDumpEnterCorralledState
 * Callers:
 *     IopLiveDumpCapture
 *     IopLiveDumpEndMirroringCallback
 * Callees:
 *     IopLiveDumpCorralProcessors
 *     IopLiveDumpGetMillisecondCounter
 */

__int64 __fastcall IopLiveDumpEnterCorralledState(_QWORD *a1)
{
  __int64 result; // rax

  a1[24] = 0LL;
  a1[25] = 0LL;
  IopLiveDumpCorralProcessors((__int64)(a1 + 39));
  result = IopLiveDumpGetMillisecondCounter(0);
  a1[67] = result;
  return result;
}
