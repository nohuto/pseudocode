/*
 * XREFs of _Init_thread_notify @ 0x140066390
 * Callers:
 *     _Init_thread_footer @ 0x1400662C0 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_1400E2E18 )
    return qword_1400E2E18(&unk_1400E2DD8);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
