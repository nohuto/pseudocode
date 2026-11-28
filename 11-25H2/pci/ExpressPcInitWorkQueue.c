/*
 * XREFs of ExpressPcInitWorkQueue @ 0x140061AC4
 * Callers:
 *     ExpressProcessAerCapability @ 0x14005C548 (ExpressProcessAerCapability.c)
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     memset @ 0x140034780 (memset.c)
 */

void (__fastcall *__fastcall ExpressPcInitWorkQueue(__int64 a1, __int64 a2))(void *)
{
  void (__fastcall *result)(void *); // rax
  void (__fastcall *v4)(void *); // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( byte_1400449C0 != 1 )
  {
    memset(&ExpressPcWorkQueue, 0, 0x48uLL);
    byte_1400449C0 = 1;
    ExpressPcWorkQueue.Blink = &ExpressPcWorkQueue;
    ExpressPcWorkQueue.Flink = &ExpressPcWorkQueue;
    KeInitializeSpinLock(&SpinLock);
    PciGetDriverProxyEndpoint(&v4, (__int64)ExpressPcWorkQueueWorkerRoutine);
    result = v4;
    WorkItem.List.Flink = 0LL;
    WorkItem.WorkerRoutine = v4;
    WorkItem.Parameter = &ExpressPcWorkQueue;
    qword_1400449B8 = a2;
  }
  return result;
}
