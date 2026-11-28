/*
 * XREFs of _Init_thread_notify @ 0x140066110
 * Callers:
 *     _Init_thread_footer @ 0x140066040 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_1400E3E18 )
    return qword_1400E3E18(&unk_1400E3DD8);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
