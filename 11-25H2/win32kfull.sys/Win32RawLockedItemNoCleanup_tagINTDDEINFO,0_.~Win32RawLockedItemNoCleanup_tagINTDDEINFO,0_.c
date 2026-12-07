/*
 * XREFs of ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 * Callers:
 *     EditionCreateWindowStationEntryPointEx
 *     NtUserInjectTouchInput
 *     NtUserSendInput
 *     xxxClientCopyDDEIn1
 *     xxxConnectService
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct tagTHREADINFO *__fastcall Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(
        _QWORD *a1)
{
  struct tagTHREADINFO *result; // rax

  result = PtiCurrent();
  *((_QWORD *)result + 48) = *a1;
  a1[2] = -1LL;
  return result;
}
