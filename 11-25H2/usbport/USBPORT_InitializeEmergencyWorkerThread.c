/*
 * XREFs of USBPORT_InitializeEmergencyWorkerThread @ 0x18004240C
 * Callers:
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AllocateIrpWorkItem @ 0x180042258 (USBPORT_AllocateIrpWorkItem.c)
 */

__int64 USBPORT_InitializeEmergencyWorkerThread()
{
  NTSTATUS v0; // esi
  _BYTE *IrpWorkItem; // rax
  int v2; // ebx
  PVOID *v3; // rdi
  NTSTATUS v4; // eax
  HANDLE v5; // rcx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF
  PVOID Object; // [rsp+98h] [rbp+28h] BYREF

  v0 = 0;
  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  KeWaitForSingleObject(&EmergencyWorkerThreadEvent, Executive, 0, 0, 0LL);
  if ( !EmergencyWorkerThreadCreated )
  {
    if ( !EmergencyWorkItem )
    {
      IrpWorkItem = USBPORT_AllocateIrpWorkItem();
      EmergencyWorkItem = (__int64)IrpWorkItem;
      if ( !IrpWorkItem )
      {
        v0 = -1073741670;
        goto LABEL_12;
      }
      IrpWorkItem[24] = 1;
      KeInitializeQueue(&EmergencyWorkQueue, 0);
      qword_18004C6D8 = (__int64)&DeferredIrps;
      DeferredIrps = (__int64)&DeferredIrps;
      KeInitializeSpinLock(&DeferredIrpsSpinLock);
    }
    v2 = 0;
    v3 = (PVOID *)&EmergencyWorkerThread;
    do
    {
      if ( !*v3 )
      {
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 512;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v0 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, USBPORT_WorkerStart, 0LL);
        if ( v0 < 0 )
          break;
        Object = 0LL;
        v4 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
        v5 = ThreadHandle;
        v0 = v4;
        *v3 = Object;
        ZwClose(v5);
        if ( v0 < 0 )
          break;
      }
      ++v2;
      ++v3;
    }
    while ( !v2 );
    EmergencyWorkerThreadCreated = v2 == 1;
  }
LABEL_12:
  KeSetEvent(&EmergencyWorkerThreadEvent, 0, 0);
  return (unsigned int)v0;
}
