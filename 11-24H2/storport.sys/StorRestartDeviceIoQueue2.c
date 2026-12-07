/*
 * XREFs of StorRestartDeviceIoQueue2
 * Callers:
 *     NvmeControllerRestart
 *     NvmeNamespaceActiveConditionStep1
 *     NvmeNamespaceProcessSetDevicePowerIrpComplete
 * Callees:
 *     NvmeProcessPendingIo
 *     StorRestartDeviceLowPriorityIoQueue
 */

char __fastcall StorRestartDeviceIoQueue2(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  _DWORD *v3; // rsi
  __int64 v4; // rdi

  v1 = *(_QWORD *)(a1 + 256);
  v2 = 0;
  v3 = g_CpuInfo;
  if ( !*(_DWORD *)v1 && !*(_BYTE *)(v1 + 20) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(v1 + 64) + 24LL);
    if ( *((_DWORD *)g_CpuInfo + 3) )
    {
      do
      {
        NvmeProcessPendingIo(*(_QWORD *)(v4 + 16), 0LL, v2++);
      }
      while ( v2 < v3[3] );
    }
    LOBYTE(v1) = StorRestartDeviceLowPriorityIoQueue(*(_QWORD *)(v4 + 264));
  }
  return v1;
}
