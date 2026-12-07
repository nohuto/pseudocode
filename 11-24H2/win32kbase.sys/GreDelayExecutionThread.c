/*
 * XREFs of ?GreDelayExecutionThread@@YAXPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreDelayExecutionThread(PLARGE_INTEGER Interval)
{
  KeDelayExecutionThread(0, 0, Interval);
}
