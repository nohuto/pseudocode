/*
 * XREFs of GetDpiServerInfoForCurrentProcess
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetDpiServerInfoForDpi
 */

__int64 __fastcall GetDpiServerInfoForCurrentProcess(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  return GetDpiServerInfoForDpi(*(_WORD *)(CurrentProcessWin32Process + 272));
}
