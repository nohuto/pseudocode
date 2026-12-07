/*
 * XREFs of CcScheduleReadAhead
 * Callers:
 *     <none>
 * Callees:
 *     CcScheduleReadAheadNuma
 */

void __stdcall CcScheduleReadAhead(PFILE_OBJECT FileObject, PLARGE_INTEGER FileOffset, ULONG Length)
{
  CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, (int *)FileOffset, Length, 0LL, 0LL);
}
