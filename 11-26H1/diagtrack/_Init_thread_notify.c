/*
 * XREFs of _Init_thread_notify @ 0x180201B80
 * Callers:
 *     _Init_thread_abort @ 0x180201A70 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180201AAC (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_1804860A0 )
    return qword_1804860A0(&unk_180486060);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
