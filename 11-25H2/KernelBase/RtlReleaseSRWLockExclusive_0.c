/*
 * XREFs of RtlReleaseSRWLockExclusive_0 @ 0x180126D68
 * Callers:
 *     _Init_thread_footer @ 0x1801291A8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180129214 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlReleaseSRWLockExclusive_0(PRTL_SRWLOCK SRWLock)
{
  RtlReleaseSRWLockExclusive(SRWLock);
}
