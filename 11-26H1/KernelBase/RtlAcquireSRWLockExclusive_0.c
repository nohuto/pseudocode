/*
 * XREFs of RtlAcquireSRWLockExclusive_0 @ 0x180130842
 * Callers:
 *     _Init_thread_footer @ 0x180132DA8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180132E14 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlAcquireSRWLockExclusive_0(PRTL_SRWLOCK SRWLock)
{
  RtlAcquireSRWLockExclusive(SRWLock);
}
