/*
 * XREFs of StorRestartDeviceLowPriorityIoQueue
 * Callers:
 *     StorRestartDeviceIoQueue2
 *     StorRestartDeviceIoQueue3WithReason
 * Callees:
 *     NvmeProcessPendingLowPriorityIo
 */

char __fastcall StorRestartDeviceLowPriorityIoQueue(__int64 a1)
{
  if ( *(_DWORD *)a1 || *(_BYTE *)(a1 + 20) || (*(_BYTE *)(a1 + 21) & 1) == 0 )
  {
    return 0;
  }
  else
  {
    return NvmeProcessPendingLowPriorityIo(
             *(_QWORD **)(*(_QWORD *)(a1 + 64) + 24LL),
             (unsigned int)_InterlockedExchange(
                             (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 24LL) + 264LL) + 40LL),
                             0),
             0);
  }
}
