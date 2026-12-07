/*
 * XREFs of CcScheduleReadAheadEx
 * Callers:
 *     CcMdlRead
 * Callees:
 *     CcScheduleReadAheadNuma
 */

void CcScheduleReadAheadEx(PFILE_OBJECT FileObject, PLARGE_INTEGER FileOffset, ULONG Length, PETHREAD IoIssuerThread)
{
  CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, (int *)FileOffset, Length, IoIssuerThread, 0LL);
}
