/*
 * XREFs of IoReserveKsrPersistentMemoryEx
 * Callers:
 *     IoReserveKsrPersistentMemory
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     memmove
 *     memset_0
 *     MmAllocatePagesForMdlEx
 *     MmFreePagesFromMdl
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     PipGetDeviceObjectLocation
 *     PipGetDriverKsrGuid
 *     PipGetPersistentMemory
 */

NTSTATUS IoReserveKsrPersistentMemoryEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PUSHORT DataTag,
        ULONG DataVersion,
        SIZE_T Size,
        ULONG Flags,
        PVOID *DataHandle)
{
  _DWORD *DeviceNode; // rax
  struct _DRIVER_OBJECT *v10; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v12; // rcx
  unsigned __int16 *v13; // r14
  _WORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  GUID *v17; // r14
  PVOID v18; // r13
  struct _MDL *v19; // r12
  __int64 v20; // r15
  NTSTATUS DriverKsrGuid; // edi
  unsigned int v22; // ecx
  ULONG v23; // eax
  int DeviceObjectLocation; // eax
  NTSTATUS PersistentMemory; // eax
  struct _MDL *PagesForMdl; // rax
  void *v27; // rsi
  _QWORD *Pool2; // rax
  PUSHORT v30; // rax
  GUID *v31; // rax
  int v32; // eax
  void *v33; // rdx
  size_t v34; // r8
  PVOID v35; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-A1h]
  unsigned int v37; // [rsp+50h] [rbp-71h] BYREF
  ULONG v38; // [rsp+54h] [rbp-6Dh]
  int v39; // [rsp+58h] [rbp-69h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-61h]
  PVOID P; // [rsp+68h] [rbp-59h] BYREF
  void *Src; // [rsp+70h] [rbp-51h]
  size_t v43; // [rsp+78h] [rbp-49h]
  const void **v44; // [rsp+80h] [rbp-41h]
  PUSHORT v45; // [rsp+88h] [rbp-39h]
  __int64 v46; // [rsp+90h] [rbp-31h] BYREF
  size_t v47; // [rsp+98h] [rbp-29h] BYREF
  PVOID *v48; // [rsp+A0h] [rbp-21h]
  GUID v49; // [rsp+A8h] [rbp-19h] BYREF

  v48 = DataHandle;
  v46 = 0LL;
  v47 = 0LL;
  v49 = 0LL;
  v37 = 0;
  v45 = DataTag;
  v44 = (const void **)PhysicalDeviceId;
  v43 = (size_t)DriverObject;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( PhysicalDeviceObject )
  {
    DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size);
      v10 = PhysicalDeviceObject->DriverObject;
      if ( v10 )
      {
        IoAddTriageDumpDataBlock((__int64)v10, (PVOID)(unsigned int)v10->Size);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length);
        }
      }
      v12 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
      if ( v12 )
      {
        v13 = (unsigned __int16 *)(v12 + 40);
        IoAddTriageDumpDataBlock((__int64)v12, (PVOID)0x388);
        if ( *v13 )
        {
          IoAddTriageDumpDataBlock((__int64)v13, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v13 + 1), (PVOID)*v13);
        }
        v14 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v14 )
        {
          IoAddTriageDumpDataBlock((__int64)v14, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28));
        }
        v15 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v15 )
        {
          if ( *(_WORD *)(v15 + 56) )
          {
            IoAddTriageDumpDataBlock(v15 + 56, (PVOID)2);
            v16 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v16 + 64), (PVOID)*(unsigned __int16 *)(v16 + 56));
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
  }
  v17 = 0LL;
  BaseAddress = 0LL;
  v18 = 0LL;
  Src = 0LL;
  v19 = 0LL;
  v38 = 0;
  v20 = 0LL;
  P = 0LL;
  v39 = 0;
  if ( !PnpKsrEnabled )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  DriverKsrGuid = PipGetDriverKsrGuid((__int64)DriverObject, &v49);
  if ( DriverKsrGuid < 0 )
  {
    return DriverKsrGuid;
  }
  if ( PhysicalDeviceObject )
  {
    if ( v44 )
    {
      Src = (void *)v44[1];
      if ( !Src )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v22 = *(unsigned __int16 *)v44;
      if ( !(_WORD)v22 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v23 = v22 >> 1;
    }
    else
    {
      DeviceObjectLocation = PipGetDeviceObjectLocation((ULONG_PTR)PhysicalDeviceObject, (ULONG *)&v39, &P);
      v18 = P;
      DriverKsrGuid = DeviceObjectLocation;
      if ( DeviceObjectLocation < 0 )
      {
        goto LABEL_37;
      }
      v23 = v39;
      Src = P;
    }
    v38 = v23;
  }
  PersistentMemory = PipGetPersistentMemory(v43, (__int64)PhysicalDeviceObject, v44, v45, 0LL, &v47, 0LL, 0LL, 1);
  DriverKsrGuid = 0;
  if ( PersistentMemory != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    DriverKsrGuid = PersistentMemory;
  }
  if ( DriverKsrGuid < 0 )
  {
    goto LABEL_37;
  }
  v43 = (Size + 4103) & 0xFFFFFFFFFFFFF000uLL;
  PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v43, MmCached, 0x14u);
  v19 = PagesForMdl;
  if ( PagesForMdl )
  {
    BaseAddress = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
    if ( BaseAddress )
    {
      memset_0(BaseAddress, 0, v43);
      v39 = 2 * v38 + 24;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v39, 'apnP');
      v20 = (__int64)Pool2;
      if ( !Pool2 )
      {
        goto LABEL_37;
      }
      *(_WORD *)Pool2 = 2;
      Pool2[1] = Size;
      v30 = v45;
      *(_DWORD *)(v20 + 20) = DataVersion;
      if ( v30 )
      {
        *(_WORD *)(v20 + 16) = *v30;
      }
      v31 = (GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'apnP');
      v17 = v31;
      if ( v31 )
      {
        v31[1] = v49;
        if ( PhysicalDeviceObject )
        {
          v33 = Src;
          v34 = 2 * v38;
          *(_DWORD *)(v20 + 4) = 2 * v38;
          memmove((void *)(v20 + 24), v33, v34);
          v32 = 2;
        }
        else
        {
          v32 = 1;
        }
        v17->Data1 = v32;
        KsrMdlToMemoryRuns((__int64)v19, 0LL, 0LL, (__int64)&v37);
        v35 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v37, 'apnP');
        v27 = v35;
        if ( v35 )
        {
          DriverKsrGuid = KsrMdlToMemoryRuns((__int64)v19, (__int64)v35, v37, (__int64)&v37);
          if ( DriverKsrGuid >= 0 )
          {
            LODWORD(BugCheckParameter4) = v39;
            DriverKsrGuid = KsrPersistMemoryWithMetadata(
                              (__int64)&v49,
                              (__int64)v27,
                              v37,
                              v20,
                              BugCheckParameter4,
                              (__int64)&v46);
            if ( DriverKsrGuid >= 0 )
            {
              *(_QWORD *)v17[2].Data4 = BaseAddress;
              *(_QWORD *)&v17[3].Data1 = v20;
              v20 = 0LL;
              *(_QWORD *)v17->Data4 = v19;
              v19 = 0LL;
              *(_QWORD *)&v17[2].Data1 = v46;
              BaseAddress = 0LL;
              *v48 = v17;
              v17 = 0LL;
            }
          }
        }
        else
        {
          DriverKsrGuid = STATUS_INSUFFICIENT_RESOURCES;
        }
        goto LABEL_38;
      }
    }
  }
  DriverKsrGuid = STATUS_INSUFFICIENT_RESOURCES;
LABEL_37:
  v27 = 0LL;
LABEL_38:
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 'apnP');
  }
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 'apnP');
  }
  if ( v19 )
  {
    if ( BaseAddress )
    {
      MmUnmapLockedPages(BaseAddress, v19);
    }
    MmFreePagesFromMdl(v19);
    ExFreePoolWithTag(v19, 'apnP');
  }
  if ( v20 )
  {
    ExFreePoolWithTag((PVOID)v20, 'apnP');
  }
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 'apnP');
  }
  return DriverKsrGuid;
}
