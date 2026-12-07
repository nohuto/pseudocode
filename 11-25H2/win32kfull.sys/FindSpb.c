/*
 * XREFs of FindSpb
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     OffsetWindow
 *     RestoreSpb
 * Callees:
 *     <none>
 */

__int64 **__fastcall FindSpb(__int64 *a1, __int64 a2)
{
  __int64 **result; // rax

  for ( result = *(__int64 ***)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480) + 40LL);
        result && (result[1] != a1 || ((_DWORD)result[6] & 2) != 0);
        result = (__int64 **)*result )
  {
    ;
  }
  return result;
}
