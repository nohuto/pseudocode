/*
 * XREFs of IopQueryXxxInformation
 * Callers:
 *     IopGetNetworkOpenInformation
 *     IopParseDevice
 *     IopQueryNameInternal
 *     IopValidateJunctionTarget
 *     IoQueryFileInformation
 *     IoQueryVolumeInformation
 *     MiAttemptPageFileExtension
 *     MiCreatePagingFile
 *     PfpPrefetchEntireDirectory
 *     PfSnGetSectionObject
 * Callees:
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopWaitAndAcquireFileObjectLock
 *     IopWaitForSynchronousIo
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopQueryXxxInformation(
        struct _FILE_OBJECT *BugCheckParameter2,
        int a2,
        ULONG a3,
        unsigned __int8 a4,
        __int64 a5,
        _DWORD *a6,
        char a7)
{
  char v11; // bp
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  int v13; // r15d
  struct _DEVICE_OBJECT *v14; // rsi
  _SLIST_ENTRY *Irp; // rax
  IRP *v16; // rbx
  _KEVENT *p_Event; // rax
  bool v18; // zf
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  char v20; // al
  __int64 v21; // rax
  NTSTATUS v22; // eax
  unsigned int FinalStatus; // esi
  struct _KTHREAD *CurrentThread; // rax
  char v26; // bl
  char *v27; // rax
  unsigned int v28; // ebx
  __int128 v29; // [rsp+30h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF
  __int64 v31; // [rsp+90h] [rbp+8h] BYREF

  memset(&Event, 0, sizeof(Event));
  v29 = 0LL;
  PsReferenceSiloContext(BugCheckParameter2);
  if ( (BugCheckParameter2->Flags & 2) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v26 = (BugCheckParameter2->Flags & 4) != 0;
    --CurrentThread->KernelApcDisable;
    v27 = (char *)KeAbPreAcquire((__int64)&BugCheckParameter2->Lock, 0LL, 0LL);
    LOBYTE(v31) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&BugCheckParameter2->Busy, 1) )
    {
      v28 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&BugCheckParameter2->Type, a4, v26, v27, &v31);
      if ( (_BYTE)v31 )
      {
        ObfDereferenceObject(BugCheckParameter2);
        return v28;
      }
    }
    else
    {
      if ( v27 )
      {
        v27[10] = 1;
      }
      PsReferenceSiloContext(BugCheckParameter2);
    }
    KeResetEvent(&BugCheckParameter2->Event);
    v11 = 1;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v11 = 0;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(BugCheckParameter2);
  v13 = 71;
  if ( a2 != 75 )
  {
    v13 = a2;
  }
  v14 = RelatedDeviceObject;
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v11 ^ 1u);
  v16 = (IRP *)Irp;
  if ( Irp )
  {
    Irp[12].Next = (_SLIST_ENTRY *)BugCheckParameter2;
    *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
    LOBYTE(Irp[4].Next) = a4;
    if ( v11 )
    {
      HIBYTE(Irp[4].Next) |= 2u;
      p_Event = 0LL;
    }
    else
    {
      LODWORD(Irp[1].Next) = 4;
      p_Event = &Event;
    }
    v18 = a7 == 0;
    v16->UserEvent = p_Event;
    CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
    v16->UserIosb = (PIO_STATUS_BLOCK)&v29;
    v20 = 5;
    if ( v18 )
    {
      v20 = 10;
    }
    v16->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation[-1].MajorFunction = v20;
    v21 = a5;
    CurrentStackLocation[-1].FileObject = BugCheckParameter2;
    v16->Flags |= 0x10u;
    v16->AssociatedIrp.MasterIrp = (struct _IRP *)v21;
    CurrentStackLocation[-1].Parameters.Read.Length = a3;
    CurrentStackLocation[-1].Parameters.Create.Options = v13;
    if ( a2 == 75 )
    {
      CurrentStackLocation[-1].Flags |= 1u;
    }
    IopQueueThreadIrp((__int64)v16);
    v22 = IofCallDriver(v14, v16);
    FinalStatus = v22;
    if ( v11 )
    {
      if ( v22 == STATUS_PENDING )
      {
        IopWaitForSynchronousIo(v16, (unsigned int *)BugCheckParameter2, a4);
        FinalStatus = BugCheckParameter2->FinalStatus;
      }
      IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2);
    }
    else if ( v22 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      FinalStatus = v29;
    }
    *a6 = DWORD2(v29);
    return FinalStatus;
  }
  else
  {
    if ( (BugCheckParameter2->Flags & 2) != 0 )
    {
      IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2);
    }
    ObfDereferenceObject(BugCheckParameter2);
    return 3221225626LL;
  }
}
