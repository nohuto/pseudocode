/*
 * XREFs of ??1?$Win32RawLockedItemNoCleanup@K$0A@@@QEAA@XZ
 * Callers:
 *     NtUserSetSysColors
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct tagTHREADINFO *__fastcall Win32RawLockedItemNoCleanup<unsigned long,0>::~Win32RawLockedItemNoCleanup<unsigned long,0>(
        _QWORD *a1)
{
  struct tagTHREADINFO *result; // rax

  result = PtiCurrent();
  *((_QWORD *)result + 48) = *a1;
  a1[2] = -1LL;
  return result;
}
