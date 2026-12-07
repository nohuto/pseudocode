/*
 * XREFs of ExpIoPoolDeadlockWorker
 * Callers:
 *     <none>
 * Callees:
 *     DbgkWerCaptureLiveKernelDump
 */

__int64 __fastcall ExpIoPoolDeadlockWorker(int *a1)
{
  return DbgkWerCaptureLiveKernelDump(L"IoThreadpool", 453, *a1, *((_QWORD *)a1 + 1), 0LL, 0LL, 0LL, 0LL, 0);
}
