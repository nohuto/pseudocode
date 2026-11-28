/*
 * XREFs of RtlAcquireSRWLockExclusive_0 @ 0x180126D74
 * Callers:
 *     _Init_thread_footer @ 0x1801291A8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180129214 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlAcquireSRWLockExclusive_0(PRTL_SRWLOCK SRWLock)
{
  RtlAcquireSRWLockExclusive(SRWLock);
}
