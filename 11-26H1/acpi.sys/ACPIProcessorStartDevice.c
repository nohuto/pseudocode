/*
 * XREFs of ACPIProcessorStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     ACPIProcessorStartDeviceWorker
 */

__int64 __fastcall ACPIProcessorStartDevice(ULONG_PTR a1, __int64 a2)
{
  _WORK_QUEUE_ITEM *DeviceExtension; // rax
  bool v4; // zf
  _WORK_QUEUE_ITEM *v5; // r9

  DeviceExtension = (_WORK_QUEUE_ITEM *)ACPIInternalGetDeviceExtension(a1);
  v4 = AcpiProcessorAsyncStart == 0;
  v5 = DeviceExtension + 1;
  DeviceExtension[2].List.Flink = DeviceExtension[24].List.Flink;
  DeviceExtension[2].List.Blink = (_LIST_ENTRY *)a2;
  if ( v4 )
  {
    ACPIProcessorStartDeviceWorker((__int64)&DeviceExtension[1]);
    return *(unsigned int *)(a2 + 48);
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    DeviceExtension[1].WorkerRoutine = (void (__fastcall *)(void *))ACPIProcessorStartDeviceWorker;
    DeviceExtension[1].Parameter = v5;
    v5->List.Flink = 0LL;
    ExQueueWorkItem(DeviceExtension + 1, DelayedWorkQueue);
    return 259LL;
  }
}
