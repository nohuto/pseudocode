/*
 * XREFs of IopGetSetSecurityObject
 * Callers:
 *     NtQuerySecurityObject
 *     ObCheckObjectAccess
 *     ObGetObjectSecurity
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObpGetObjectSecurity
 *     ObpGrantAccess
 *     SepAppendAceToTokenObjectAcl
 * Callees:
 *     AstLogDeviceSDDLUpdated
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopGetDevicePDO
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetDeviceSecurityDescriptor
 *     IopSetDeviceSecurityDescriptors
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     KiLeaveCriticalRegionUnsafe
 *     ObDereferenceSecurityDescriptor
 *     ObfDereferenceObject
 *     ObLogSecurityDescriptor
 *     PsReferenceSiloContext
 *     SeAssignWorldSecurityDescriptor
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall IopGetSetSecurityObject(
        struct _FILE_OBJECT *SiloContext,
        int a2,
        ULONG *a3,
        __int16 *a4,
        PULONG Length,
        int a6,
        int a7,
        _DWORD *a8,
        char a9)
{
  PVOID *DeviceObject; // r14
  struct _FILE_OBJECT *v13; // rbx
  struct _KTHREAD *v14; // r14
  unsigned __int8 PreviousMode; // r15
  char v16; // r12
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  _SLIST_ENTRY *Irp; // rax
  IRP *v19; // rdi
  _KEVENT *p_Event; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG *v22; // rax
  PULONG v23; // r14
  struct _KTHREAD *v24; // rax
  NTSTATUS v25; // eax
  unsigned int FinalStatus; // edi
  char v28; // di
  struct _KTHREAD *v29; // rax
  char *v30; // r9
  struct _KTHREAD *v31; // rsi
  PSECURITY_DESCRIPTOR SecurityDescriptor; // rbx
  ULONG *v33; // r8
  ULONG *v34; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  struct _KTHREAD *v36; // rdi
  PVOID *DevicePDO; // rax
  PVOID *v38; // rbx
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+38h] [rbp-60h] BYREF
  void *v40; // [rsp+40h] [rbp-58h] BYREF
  __int128 v41; // [rsp+48h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-40h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+8h] BYREF
  ULONG *v44; // [rsp+B0h] [rbp+18h]

  v44 = a3;
  v40 = 0LL;
  if ( SiloContext->Type == 3 )
  {
    DeviceObject = (PVOID *)SiloContext;
  }
  else
  {
    DeviceObject = (PVOID *)SiloContext->DeviceObject;
  }
  v13 = 0LL;
  if ( SiloContext->Type != 3 )
  {
    v13 = SiloContext;
  }
  if ( !v13 || !v13->FileName.Length && !v13->RelatedFileObject || (v13->Flags & 0x800) != 0 )
  {
    switch ( a2 )
    {
      case 3:
        FinalStatus = 0;
        if ( !v13 || (v13->Flags & 0x100) == 0 )
        {
          FinalStatus = ObLogSecurityDescriptor(a4, &v40, 1u);
          if ( (FinalStatus & 0x80000000) == 0 )
          {
            ExFreePoolWithTag(a4, 0);
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&IopSecurityResource, 1u);
            if ( DeviceObject[34] )
            {
              *((_DWORD *)DeviceObject[39] + 8) &= ~0x800u;
            }
            DeviceObject[34] = v40;
            ExReleaseResourceLite(&IopSecurityResource);
            KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
          }
        }
        return FinalStatus;
      case 0:
        DevicePDO = (PVOID *)IopGetDevicePDO((__int64)DeviceObject);
        v38 = DevicePDO;
        if ( DevicePDO )
        {
          FinalStatus = IopSetDeviceSecurityDescriptors(DeviceObject, DevicePDO, a3, (__int64)a4, a7, a8);
          ObfDereferenceObject(v38);
        }
        else
        {
          FinalStatus = IopSetDeviceSecurityDescriptor((__int64)DeviceObject, a3, (__int64)a4, a7, a8);
        }
        AstLogDeviceSDDLUpdated((SIZE_T)DeviceObject);
        return FinalStatus;
      case 1:
        v31 = KeGetCurrentThread();
        --v31->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        SecurityDescriptor = DeviceObject[34];
        ObjectsSecurityDescriptor = SecurityDescriptor;
        if ( SecurityDescriptor
          && _InterlockedExchangeAdd64((volatile signed __int64 *)SecurityDescriptor - 3, 1uLL) <= 0 )
        {
          __fastfail(0xEu);
        }
        ExReleaseResourceLite(&IopSecurityResource);
        KiLeaveCriticalRegionUnsafe((__int64)v31);
        v33 = Length;
        v34 = a3;
        goto LABEL_44;
    }
    return 0;
  }
  if ( a2 == 2 )
  {
    return 0;
  }
  v41 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v14 = KeGetCurrentThread();
  PreviousMode = v14->PreviousMode;
  PsReferenceSiloContext(v13);
  if ( (v13->Flags & 2) != 0 )
  {
    v28 = (v13->Flags & 4) != 0;
    v29 = KeGetCurrentThread();
    --v29->KernelApcDisable;
    v30 = (char *)KeAbPreAcquire((__int64)&v13->Lock, 0LL);
    LOBYTE(v43) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v13->Busy, 1) )
    {
      FinalStatus = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v13->Type, PreviousMode, v28, v30, &v43);
    }
    else
    {
      if ( v30 )
      {
        v30[10] = 1;
      }
      PsReferenceSiloContext(v13);
      FinalStatus = 0;
    }
    if ( (_BYTE)v43 )
    {
      ObfDereferenceObject(v13);
      return FinalStatus;
    }
    v16 = 1;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v16 = 0;
  }
  IopResetEvent(v13);
  RelatedDeviceObject = IoGetRelatedDeviceObject(v13);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v16 ^ 1u);
  v19 = (IRP *)Irp;
  if ( Irp )
  {
    Irp[12].Next = (_SLIST_ENTRY *)v13;
    *((_QWORD *)&Irp[9].Next + 1) = v14;
    LOBYTE(Irp[4].Next) = a9;
    if ( (v13->Flags & 2) != 0 )
    {
      HIBYTE(Irp[4].Next) |= 2u;
      p_Event = 0LL;
    }
    else
    {
      LODWORD(Irp[1].Next) = 4;
      p_Event = &Event;
    }
    v19->UserEvent = p_Event;
    v19->UserIosb = (PIO_STATUS_BLOCK)&v41;
    v19->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = v19->Tail.Overlay.CurrentStackLocation;
    v22 = v44;
    v23 = Length;
    if ( a2 == 1 )
    {
      CurrentStackLocation[-1].MajorFunction = 20;
      CurrentStackLocation[-1].Parameters.Read.Length = *v22;
      CurrentStackLocation[-1].Parameters.Create.Options = *v23;
      v19->UserBuffer = a4;
    }
    else
    {
      CurrentStackLocation[-1].MajorFunction = 21;
      CurrentStackLocation[-1].Parameters.Read.Length = *v22;
      CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (PUNICODE_STRING)a4;
    }
    CurrentStackLocation[-1].FileObject = v13;
    IopQueueThreadIrp((__int64)v19);
    v24 = KeGetCurrentThread();
    ++v24->OtherOperationCount;
    __incgsdword(0x2EE4u);
    v25 = IofCallDriver(RelatedDeviceObject, v19);
    FinalStatus = v25;
    if ( v16 )
    {
      if ( v25 == STATUS_PENDING )
      {
        KeWaitForSingleObject(&v13->Event, Executive, 0, 0, 0LL);
        FinalStatus = v13->FinalStatus;
      }
      IopReleaseFileObjectLock((ULONG_PTR)v13);
    }
    else if ( v25 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      FinalStatus = v41;
    }
    if ( FinalStatus != -1073741808 )
    {
      if ( a2 == 1 )
      {
        if ( FinalStatus == -2147483643 )
        {
          FinalStatus = -1073741789;
        }
        *v23 = DWORD2(v41);
      }
      return FinalStatus;
    }
    if ( a2 == 1 )
    {
      if ( (RelatedDeviceObject->Characteristics & 0x100) != 0 )
      {
        v36 = KeGetCurrentThread();
        --v36->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        SecurityDescriptor = RelatedDeviceObject->SecurityDescriptor;
        ObjectsSecurityDescriptor = SecurityDescriptor;
        if ( SecurityDescriptor
          && _InterlockedExchangeAdd64((volatile signed __int64 *)SecurityDescriptor - 3, 1uLL) <= 0 )
        {
          __fastfail(0xEu);
        }
        ExReleaseResourceLite(&IopSecurityResource);
        KiLeaveCriticalRegionUnsafe((__int64)v36);
        v33 = v23;
        v34 = v44;
LABEL_44:
        FinalStatus = SeQuerySecurityDescriptorInfo(v34, a4, v33, &ObjectsSecurityDescriptor);
        if ( SecurityDescriptor )
        {
          ObDereferenceSecurityDescriptor((__int64)ObjectsSecurityDescriptor, 1u);
        }
        return FinalStatus;
      }
      return (unsigned int)SeAssignWorldSecurityDescriptor((__int64)a4, v23, v44);
    }
    if ( !a2 && (RelatedDeviceObject->Flags & 0x100) != 0 )
    {
      return (unsigned int)-1073741808;
    }
    return 0;
  }
  if ( (v13->Flags & 2) != 0 )
  {
    IopReleaseFileObjectLock((ULONG_PTR)v13);
  }
  ObfDereferenceObject(v13);
  return 3221225626LL;
}
