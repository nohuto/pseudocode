/*
 * XREFs of RtlWakeAllConditionVariable_0 @ 0x180129299
 * Callers:
 *     _Init_thread_footer @ 0x1801291A8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlWakeAllConditionVariable_0(PRTL_CONDITION_VARIABLE ConditionVariable)
{
  RtlWakeAllConditionVariable(ConditionVariable);
}
