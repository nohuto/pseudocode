/*
 * XREFs of _Init_thread_notify @ 0x180017334
 * Callers:
 *     _Init_thread_footer @ 0x180017260 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180049D60 )
    return qword_180049D60(&unk_180049D20);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
