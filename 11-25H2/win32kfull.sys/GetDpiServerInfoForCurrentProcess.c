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
  __int64 v2; // rdx

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  if ( CurrentProcessWin32Process )
  {
    v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v2;
  }
  return GetDpiServerInfoForDpi(*(_WORD *)(CurrentProcessWin32Process + 272), v2);
}
