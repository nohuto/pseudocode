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
        _QWORD *a1,
        __int64 a2)
{
  struct tagTHREADINFO *result; // rax

  result = PtiCurrent((__int64)a1, a2);
  *((_QWORD *)result + 48) = *a1;
  a1[2] = -1LL;
  return result;
}
