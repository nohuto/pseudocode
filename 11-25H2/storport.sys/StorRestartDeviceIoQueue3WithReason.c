/*
 * XREFs of StorRestartDeviceIoQueue3WithReason
 * Callers:
 *     NvmeNamespaceActiveConditionStep1
 *     NvmeNamespaceProcessSetDevicePowerIrpComplete
 * Callees:
 *     NvmeProcessPendingIo
 *     StorRestartDeviceLowPriorityIoQueue
 */

char __fastcall StorRestartDeviceIoQueue3WithReason(__int64 a1, int a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  _DWORD *v4; // rsi
  __int64 v5; // rdi

  v2 = *(_QWORD *)(a1 + 256);
  v3 = 0;
  v4 = g_CpuInfo;
  if ( !*(_DWORD *)v2 && !*(_BYTE *)(v2 + 20) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v2 + 64) + 24LL);
    if ( a2 == 1 )
    {
      NvmeProcessPendingIo(*(_QWORD *)(v5 + 16), 0LL, 0);
    }
    else if ( *((_DWORD *)g_CpuInfo + 3) )
    {
      do
      {
        NvmeProcessPendingIo(*(_QWORD *)(v5 + 16), 0LL, v3++);
      }
      while ( v3 < v4[3] );
    }
    LOBYTE(v2) = StorRestartDeviceLowPriorityIoQueue(*(_QWORD *)(v5 + 264));
  }
  return v2;
}
