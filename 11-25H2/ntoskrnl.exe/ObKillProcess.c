/*
 * XREFs of ObKillProcess
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     ExDestroyHandleTable
 *     ExSweepHandleTable
 *     IoSetThreadHardErrorMode
 */

void __fastcall ObKillProcess(_KPROCESS *a1)
{
  _QWORD *KernelTime; // rsi
  BOOLEAN v3; // bl

  KernelTime = (_QWORD *)a1[1].KernelTime;
  if ( KernelTime )
  {
    v3 = IoSetThreadHardErrorMode(0);
    ExSweepHandleTable(a1, (__int64)KernelTime, 0);
    IoSetThreadHardErrorMode(v3);
    a1[1].KernelTime = 0LL;
    ExDestroyHandleTable(KernelTime);
  }
}
