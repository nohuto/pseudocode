/*
 * XREFs of ACPIThermalGetSensorDevice
 * Callers:
 *     ACPIThermalStartDevice
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIInternalDecrementIrpReferenceCount
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     AMLIGetNameSpaceObject
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIThermalGetSensorDevice(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 *v3; // rcx
  __int64 v4; // rsi
  volatile signed __int32 *v5; // r12
  _IRP *Irp; // r15
  __int64 *v7; // rax
  NTSTATUS DeviceProperty; // ebx
  __int64 *v9; // rcx
  int v10; // eax
  _OWORD *v11; // r15
  _DEVICE_OBJECT *v12; // r14
  PDEVICE_OBJECT AttachedDeviceReference; // r13
  NTSTATUS v14; // eax
  KIRQL v15; // dl
  WCHAR *Pool2; // rax
  ULONG BufferLength; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  _OWORD *v20; // [rsp+78h] [rbp-88h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR SourceString; // [rsp+88h] [rbp-78h]
  PVOID Context; // [rsp+90h] [rbp-70h]
  HANDLE hHeap; // [rsp+98h] [rbp-68h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v27; // [rsp+E0h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v29[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v30; // [rsp+120h] [rbp+20h]
  __int128 v31; // [rsp+128h] [rbp+28h] BYREF
  _OWORD v32[2]; // [rsp+138h] [rbp+38h] BYREF

  v1 = a1[25];
  Context = a1;
  BufferLength = 0;
  v3 = (__int64 *)a1[95];
  v4 = 0LL;
  memset(v32, 0, 28);
  v5 = 0LL;
  v30 = 0LL;
  Irp = 0LL;
  v20 = 0LL;
  FileHandle = 0LL;
  DestinationString = 0LL;
  Object = 0LL;
  v31 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(v29, 0, sizeof(v29));
  v7 = AMLIGetNamedChild(v3, 1314083935);
  hHeap = v7;
  if ( v7 )
  {
    v10 = AMLIEvalNameSpaceObject(v7, (__int64)v29, 0, 0LL);
    v11 = v29;
  }
  else
  {
    if ( (*(_DWORD *)(v1 + 128) & 4) == 0 )
    {
      DeviceProperty = 0;
      *(_QWORD *)(v1 + 208) = *(_QWORD *)(v1 + 192);
      *(_QWORD *)(v1 + 216) = *(_QWORD *)(v1 + 200);
      goto LABEL_43;
    }
    v9 = (__int64 *)a1[95];
    v31 = 0LL;
    memset(v32, 0, sizeof(v32));
    v27 = THRM_EXTENSIONS_DSM_UUID;
    v10 = ACPIAmliEvaluateDsm(v9, (__int64)&v27, 0, 2u, &v31, &v20);
    v11 = v20;
  }
  v12 = 0LL;
  AttachedDeviceReference = 0LL;
  SourceString = 0LL;
  DeviceProperty = v10;
  if ( v10 < 0 )
  {
    Irp = 0LL;
    goto LABEL_30;
  }
  if ( *((_WORD *)v11 + 1) != 2 )
  {
    dword_14008BD48 = 0;
    pszDest[0] = 0;
    DeviceProperty = STATUS_ACPI_INVALID_OBJTYPE;
    FreeDataBuffs((__int64)v11, 1uLL);
LABEL_9:
    Irp = 0LL;
    goto LABEL_30;
  }
  v14 = AMLIGetNameSpaceObject(*((_BYTE **)v11 + 4), *((__int64 **)Context + 95), &Object, 0);
  dword_14008BD48 = 0;
  pszDest[0] = 0;
  DeviceProperty = v14;
  FreeDataBuffs((__int64)v11, 1uLL);
  v5 = (volatile signed __int32 *)Object;
  Irp = 0LL;
  if ( DeviceProperty < 0 )
  {
    goto LABEL_9;
  }
  if ( !Object )
  {
    DeviceProperty = STATUS_NO_SUCH_DEVICE;
    goto LABEL_9;
  }
  v15 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v4 = *(_QWORD *)(*(_QWORD *)v5 + 104LL);
  if ( !v4 || (*(_BYTE *)(v4 + 8) & 4) != 0 )
  {
    v4 = 0LL;
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v15);
    DeviceProperty = STATUS_NO_SUCH_DEVICE;
    goto LABEL_30;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 728));
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v15);
  v12 = *(_DEVICE_OBJECT **)(v4 + 784);
  if ( v12 )
  {
    ObfReferenceObject(*(PVOID *)(v4 + 784));
    ACPIInternalDecrementIrpReferenceCount(v4);
    v4 = 0LL;
    if ( IoGetDeviceProperty(v12, DevicePropertyPhysicalDeviceObjectName, 0, 0LL, &BufferLength) == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLength, 'TpcA');
      SourceString = Pool2;
      if ( Pool2 )
      {
        DeviceProperty = IoGetDeviceProperty(
                           v12,
                           DevicePropertyPhysicalDeviceObjectName,
                           BufferLength,
                           Pool2,
                           &BufferLength);
        if ( DeviceProperty < 0 )
        {
          goto LABEL_30;
        }
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        DeviceProperty = ZwCreateFile(
                           &FileHandle,
                           FILE_ALL_ACCESS,
                           &ObjectAttributes,
                           &IoStatusBlock,
                           0LL,
                           0,
                           FILE_SHARE_READ|FILE_SHARE_WRITE,
                           FILE_OPEN,
                           0,
                           0LL,
                           0);
        if ( DeviceProperty < 0 )
        {
          FileHandle = 0LL;
          goto LABEL_30;
        }
        Object = 0LL;
        DeviceProperty = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
        if ( DeviceProperty < 0 )
        {
          goto LABEL_30;
        }
        AttachedDeviceReference = IoGetAttachedDeviceReference(v12);
        Irp = IoAllocateIrp(AttachedDeviceReference->StackSize, 0);
        if ( Irp )
        {
          DeviceProperty = IoRegisterPlugPlayNotification(
                             EventCategoryTargetDeviceChange,
                             0,
                             Object,
                             v12->DriverObject,
                             (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)AcpiThermalDeviceTargetChange,
                             Context,
                             (PVOID *)(v1 + 240));
          if ( DeviceProperty >= 0 )
          {
            *(_QWORD *)(v1 + 208) = Irp;
            Irp = 0LL;
            *(_QWORD *)(v1 + 216) = AttachedDeviceReference;
            AttachedDeviceReference = 0LL;
            DeviceProperty = 0;
          }
          goto LABEL_30;
        }
      }
      DeviceProperty = STATUS_INSUFFICIENT_RESOURCES;
    }
    else
    {
      DeviceProperty = STATUS_UNSUCCESSFUL;
    }
  }
  else
  {
    DeviceProperty = STATUS_NO_SUCH_DEVICE;
    Irp = 0LL;
  }
LABEL_30:
  if ( hHeap )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
  }
  if ( v5 )
  {
    AMLIDereferenceHandleEx(v5);
  }
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
  if ( AttachedDeviceReference )
  {
    ObfDereferenceObject(AttachedDeviceReference);
  }
  if ( v4 )
  {
    ACPIInternalDecrementIrpReferenceCount(v4);
  }
  if ( SourceString )
  {
    ExFreePoolWithTag((PVOID)SourceString, 'TpcA');
  }
  v4 = (__int64)v20;
LABEL_43:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( Irp )
  {
    IoFreeIrp(Irp);
  }
  if ( v4 )
  {
    ExFreePoolWithTag((PVOID)v4, 'RpcA');
  }
  return (unsigned int)DeviceProperty;
}
