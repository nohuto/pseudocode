/*
 * XREFs of MiIssueAsynchronousFlush
 * Callers:
 *     MiFlushSection
 * Callees:
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopSetDiskIoAttributionExtension
 *     IoSetDiskIoAttributionFromThread
 *     KeWaitForMultipleObjects
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFlushComplete
 *     MmIsFileObjectAPagingFile
 */

unsigned __int64 __fastcall MiIssueAsynchronousFlush(
        PFILE_OBJECT FileObject,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        int a7,
        __int64 a8)
{
  unsigned __int64 v11; // rbx
  struct _MDL *v12; // r14
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  IRP **v14; // r12
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  IRP *Irp; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _KTHREAD *CurrentThread; // rdx
  NTSTATUS v19; // eax
  __int64 v20; // rdx
  int v21; // edi
  int v22; // esi
  unsigned __int8 v23; // di
  LARGE_INTEGER v25; // rcx
  IRP *ReserveIrp; // rax
  unsigned __int8 v27; // si
  __int64 v28; // rdx
  unsigned __int8 CurrentIrql; // di

  *(_BYTE *)(a2 + 50) = 6;
  *(_WORD *)(a2 + 48) = 0;
  v11 = a2;
  *(_DWORD *)(a2 + 52) = 0;
  *(_QWORD *)(a2 + 64) = a2 + 56;
  *(_QWORD *)(a2 + 56) = a2 + 56;
  v12 = *(struct _MDL **)(a2 + 72);
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = (char *)v12 + 8 * ((unsigned __int64)v12->ByteCount >> 12) + 48;
  if ( a4 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a4 + 16), 1u);
  }
  SectionObjectPointer = FileObject->SectionObjectPointer;
  v14 = (IRP **)(a2 + 24);
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x8974u);
    __addgsdword(0x8978u, (v12->ByteCount + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  Irp = (IRP *)IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    if ( MmIsFileObjectAPagingFile((unsigned __int64)FileObject) )
    {
      _InterlockedIncrement(&IoAsynchronousPageWriteIrpAllocationFailure);
      ReserveIrp = IopAllocateReserveIrp(v25, RelatedDeviceObject->StackSize, 1);
    }
    else
    {
      _InterlockedIncrement(&IoAsynchronousPageWriteNonPagefileIrpAllocationFailure);
      ReserveIrp = (IRP *)IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    }
    Irp = ReserveIrp;
    if ( !ReserveIrp )
    {
      v21 = -1073741670;
      goto LABEL_25;
    }
  }
  if ( v14 )
  {
    *v14 = Irp;
  }
  Irp->AllocationFlags |= 0x20u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->MdlAddress = v12;
  Irp->Flags = ((a7 << 17) + 0x20000) | 3;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  Irp->Tail.Overlay.OriginalFileObject = FileObject;
  Irp->UserBuffer = (char *)v12->StartVa + v12->ByteOffset;
  Irp->Overlay.AllocationSize.QuadPart = (LONGLONG)MiFlushComplete;
  Irp->RequestorMode = 0;
  Irp->UserIosb = (PIO_STATUS_BLOCK)v11;
  Irp->Overlay.AsynchronousParameters.UserApcContext = (PVOID)v11;
  CurrentStackLocation[-1].MajorFunction = 4;
  CurrentStackLocation[-1].Parameters.Read.Length = v12->ByteCount;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = a5;
  CurrentStackLocation[-1].Flags |= a6;
  CurrentStackLocation[-1].FileObject = FileObject;
  CurrentThread = KeGetCurrentThread();
  if ( a8 )
  {
    IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a8 + 24), (__int64)CurrentThread, 0);
  }
  else
  {
    IoSetDiskIoAttributionFromThread((__int64)Irp, CurrentThread);
  }
  IopQueueThreadIrp((__int64)Irp);
  v19 = IofCallDriver(RelatedDeviceObject, Irp);
  v21 = v19;
  if ( (v19 & 0xC0000000) == 0xC0000000 )
  {
    *(_DWORD *)v11 = v19;
    *(_QWORD *)(v11 + 8) = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v20) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
    }
    MiFlushComplete(v11, v11, 0LL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v20) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
    }
    __writecr8(CurrentIrql);
    v21 = 259;
  }
  if ( (v21 & 0xC0000000) == 0xC0000000 )
  {
LABEL_25:
    *(_DWORD *)v11 = v21;
    *(_QWORD *)(v11 + 8) = 0LL;
    v27 = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v20) = 1;
      KiRaiseIrqlProcessIrqlFlags(v27, v20);
    }
    MiFlushComplete(v11, v11, 0LL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v28) = v27;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
    }
    __writecr8(v27);
    if ( a4 )
    {
      *(_DWORD *)(a4 + 20) = v21;
    }
    v12->ByteCount = 0;
    return 0LL;
  }
  v22 = 0;
  v23 = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( !KiIrqlFlags )
  {
    goto LABEL_15;
  }
LABEL_14:
  LOBYTE(v20) = 1;
  KiRaiseIrqlProcessIrqlFlags(v23, v20);
  while ( 1 )
  {
LABEL_15:
    v11 += 264LL;
    if ( v11 >= a3 + 2112 )
    {
      v11 = a3;
    }
    if ( !*(_QWORD *)(v11 + 16) || *(_DWORD *)(v11 + 52) )
    {
      break;
    }
    if ( ++v22 == 8 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v20) = v23;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
      }
      __writecr8(v23);
      KeWaitForMultipleObjects(8u, (PVOID *)(a3 + 2112), WaitAny, WrPageOut, 0, 0, 0LL, (PKWAIT_BLOCK)(a3 + 2176));
      v11 = a3;
      while ( v22 )
      {
        if ( *(int *)v11 < 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v11 + 72) + 40LL) = 0;
          return 0LL;
        }
        v11 += 264LL;
        --v22;
      }
      v23 = KeGetCurrentIrql();
      __writecr8(1uLL);
      if ( !KiIrqlFlags )
      {
        continue;
      }
      goto LABEL_14;
    }
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v20) = v23;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
  }
  __writecr8(v23);
  return v11;
}
