/*
 * XREFs of IopProcessSetInterfaceState
 * Callers:
 *     IopDoDeferredSetInterfaceState
 *     IoSetDeviceInterfaceState
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceClassGuid
 *     _PnpGetObjectProperty
 *     _PnpRaiseNtPlugPlayInterfacePropertyChangeEvent
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IoGetDeviceProperty
 *     IopBuildGlobalSymbolicLinkString
 *     KsepCacheLock
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     PiDeferSetInterfaceState
 *     PiDmAddCacheReferenceForObject
 *     PiDmLookupObject
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     PiDmObjectReleaseLock
 *     PiDmRemoveCacheReferenceForObject
 *     PipCanEnableInterfaces
 *     PiRemoveDeferredSetInterfaceState
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpSetDeviceClassChange
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateSymbolicLinkObject
 *     ZwOpenSymbolicLinkObject
 */

__int64 __fastcall IopProcessSetInterfaceState(UNICODE_STRING *a1, unsigned __int8 a2, char a3)
{
  WCHAR *v4; // r14
  PVOID v5; // r12
  ULONG_PTR v6; // rdi
  struct _DEVICE_OBJECT *v7; // r13
  WCHAR *v8; // rsi
  wchar_t *Buffer; // rcx
  unsigned __int64 Length; // rdx
  __int64 MaximumLength; // r8
  WCHAR *Pool2; // rax
  WCHAR *v13; // rbx
  int DeviceInterfaceClassGuid; // ebx
  WCHAR *v15; // rax
  int ObjectProperty; // eax
  int v18; // eax
  char *v19; // r8
  GUID *v20; // rcx
  __int64 v21; // rcx
  ULONG_PTR v22; // rax
  ULONG_PTR v23; // r14
  void *v24; // rcx
  struct _DEVICE_OBJECT *v25; // rax
  char v26; // dl
  UNICODE_STRING *DeviceNode; // r8
  NTSTATUS DeviceProperty; // eax
  char v29; // [rsp+68h] [rbp-A0h]
  __int16 v30; // [rsp+69h] [rbp-9Fh]
  SIZE_T NumberOfBytes; // [rsp+6Ch] [rbp-9Ch] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp-90h] BYREF
  int v34; // [rsp+80h] [rbp-88h] BYREF
  WCHAR *v35; // [rsp+88h] [rbp-80h]
  struct _DEVICE_OBJECT *v36; // [rsp+90h] [rbp-78h]
  PVOID P[2]; // [rsp+98h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING v39; // [rsp+D8h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-20h] BYREF
  GUID v41; // [rsp+F8h] [rbp-10h] BYREF

  v30 = a2;
  NumberOfBytes = 0LL;
  BugCheckParameter2 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v34 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v29 = 0;
  v8 = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)P = 0LL;
  v41 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v39 = 0LL;
  if ( !a1 )
  {
    goto LABEL_29;
  }
  Buffer = a1->Buffer;
  if ( !Buffer )
  {
    goto LABEL_29;
  }
  Length = a1->Length;
  if ( !(_WORD)Length )
  {
    goto LABEL_29;
  }
  MaximumLength = a1->MaximumLength;
  if ( (unsigned __int16)MaximumLength < 2u )
  {
    goto LABEL_12;
  }
  if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
  {
LABEL_29:
    DeviceInterfaceClassGuid = -1073741811;
    goto LABEL_17;
  }
  if ( *Buffer
    && ((_WORD)Length != (_WORD)MaximumLength || Buffer[((unsigned __int64)a1->Length >> 1) - 1])
    && (Length > MaximumLength - 2 || Buffer[(Length >> 1) - 1] && Buffer[Length >> 1]) )
  {
    Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 2, 'uspP');
    v13 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_28;
    }
    memmove(Pool2, a1->Buffer, a1->Length);
    v8 = v13;
    Buffer = 0LL;
    v13[(unsigned __int64)a1->Length >> 1] = 0;
  }
  else
  {
    v8 = Buffer;
  }
LABEL_12:
  DeviceInterfaceClassGuid = CmGetDeviceInterfaceClassGuid((__int64)Buffer, v8, &v41);
  if ( DeviceInterfaceClassGuid < 0 )
  {
    goto LABEL_17;
  }
  DeviceInterfaceClassGuid = IopBuildGlobalSymbolicLinkString(&a1->Length, (UNICODE_STRING *)P);
  if ( DeviceInterfaceClassGuid < 0 )
  {
    goto LABEL_17;
  }
  v15 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '  pP');
  v35 = v15;
  v4 = v15;
  if ( !v15 )
  {
LABEL_28:
    DeviceInterfaceClassGuid = -1073741670;
    goto LABEL_17;
  }
  ObjectProperty = PnpGetObjectProperty(
                     *(_QWORD **)&PiPnpRtlCtx,
                     v8,
                     3u,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_InstanceId,
                     (_DWORD *)&NumberOfBytes + 1,
                     v15,
                     0x190u,
                     (__int64)&v34,
                     0);
  DeviceInterfaceClassGuid = ObjectProperty;
  if ( ObjectProperty == -1073741275 )
  {
    goto LABEL_33;
  }
  if ( ObjectProperty < 0 )
  {
    goto LABEL_17;
  }
  if ( HIDWORD(NumberOfBytes) != 18 )
  {
    goto LABEL_33;
  }
  DeviceInterfaceClassGuid = RtlInitUnicodeStringEx(&v39, v4);
  if ( DeviceInterfaceClassGuid < 0 )
  {
    goto LABEL_17;
  }
  v25 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&v39, 0x49706E50u);
  v26 = v30;
  v36 = v25;
  v7 = v25;
  if ( v25 )
  {
    DeviceNode = (UNICODE_STRING *)v25->DeviceObjectExtension->DeviceNode;
    if ( !(_BYTE)v30 )
    {
      goto LABEL_62;
    }
    if ( PipCanEnableInterfaces((__int64)v25->DeviceObjectExtension->DeviceNode) )
    {
      v26 = v30;
      goto LABEL_62;
    }
LABEL_33:
    DeviceInterfaceClassGuid = -1073741808;
    goto LABEL_17;
  }
  if ( (_BYTE)v30 )
  {
    goto LABEL_33;
  }
  DeviceNode = 0LL;
LABEL_62:
  if ( a3 && DeviceNode && (v7->DeviceObjectExtension->ExtensionFlags & 0x10) != 0 )
  {
    if ( v26 )
    {
      DeviceInterfaceClassGuid = PiDeferSetInterfaceState((__int64)DeviceNode, a1);
    }
    else
    {
      PiRemoveDeferredSetInterfaceState(DeviceNode, a1);
    }
    goto LABEL_17;
  }
  if ( v26 )
  {
    LODWORD(NumberOfBytes) = 512;
    while ( 1 )
    {
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
      v5 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  pP');
      if ( !v5 )
      {
        goto LABEL_28;
      }
      DeviceProperty = IoGetDeviceProperty(
                         v7,
                         DevicePropertyPhysicalDeviceObjectName,
                         NumberOfBytes,
                         v5,
                         (PULONG)&NumberOfBytes);
      DeviceInterfaceClassGuid = DeviceProperty;
      if ( DeviceProperty != STATUS_BUFFER_TOO_SMALL )
      {
        if ( DeviceProperty < 0 )
        {
          goto LABEL_17;
        }
        if ( !(_DWORD)NumberOfBytes )
        {
          goto LABEL_17;
        }
        RtlInitUnicodeString(&DestinationString, (PCWSTR)v5);
        v18 = PiDmAddCacheReferenceForObject(3u, v8, &BugCheckParameter2);
        v6 = BugCheckParameter2;
        DeviceInterfaceClassGuid = v18;
        if ( v18 < 0 )
        {
          goto LABEL_17;
        }
        KsepCacheLock((unsigned __int64 *)BugCheckParameter2);
        if ( (*(_DWORD *)(v6 + 32) & 1) == 0 )
        {
          DeviceInterfaceClassGuid = -1073741772;
          goto LABEL_53;
        }
        if ( *(_QWORD *)(v6 + 40) )
        {
          DeviceInterfaceClassGuid = 0x40000000;
          goto LABEL_53;
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
        ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        DeviceInterfaceClassGuid = ZwOpenSymbolicLinkObject((PHANDLE)(v6 + 40), 0xF0001u, &ObjectAttributes);
        if ( DeviceInterfaceClassGuid == -1073741772 )
        {
          DeviceInterfaceClassGuid = ZwCreateSymbolicLinkObject(
                                       (PHANDLE)(v6 + 40),
                                       0xF0001u,
                                       &ObjectAttributes,
                                       &DestinationString);
        }
        if ( DeviceInterfaceClassGuid >= 0 )
        {
          HIBYTE(v30) = 1;
        }
        goto LABEL_41;
      }
    }
  }
  DeviceInterfaceClassGuid = 0;
  PiDmObjectManagerAcquireSharedLock(&PiDmDeviceInterfaceManager);
  v22 = PiDmLookupObject((__int64)&PiDmDeviceInterfaceManager, v8);
  BugCheckParameter2 = v22;
  v6 = v22;
  v23 = v22;
  if ( v22 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
    v6 = BugCheckParameter2;
  }
  else
  {
    DeviceInterfaceClassGuid = -1073741772;
  }
  PiDmObjectManagerReleaseLock(&PiDmDeviceInterfaceManager);
  if ( DeviceInterfaceClassGuid < 0 )
  {
    v4 = v35;
  }
  else
  {
    KsepCacheLock((unsigned __int64 *)v6);
    v24 = *(void **)(v23 + 40);
    if ( v24 )
    {
      ZwClose(v24);
      *(_QWORD *)(v23 + 40) = 0LL;
      HIBYTE(v30) = 1;
LABEL_53:
      v29 = 1;
    }
    else
    {
      DeviceInterfaceClassGuid = -1073741772;
    }
LABEL_41:
    PiDmObjectReleaseLock((signed __int64 *)v6);
    v4 = v35;
    v7 = v36;
    if ( HIBYTE(v30) )
    {
      v20 = &GUID_DEVICE_INTERFACE_ARRIVAL;
      if ( !(_BYTE)v30 )
      {
        v20 = &GUID_DEVICE_INTERFACE_REMOVAL;
      }
      PnpSetDeviceClassChange(v20, &v41, (const void **)a1);
      PnpRaiseNtPlugPlayInterfacePropertyChangeEvent(v21, (__int64)v8);
    }
    if ( v29 )
    {
      PiDmRemoveCacheReferenceForObject(3, v8, v19);
    }
  }
LABEL_17:
  if ( P[1] )
  {
    ExFreePool(P[1]);
    *(_OWORD *)P = 0LL;
  }
  PnpUnicodeStringToWstrFree(v8, (__int64)a1);
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'IpnP');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v6 )
  {
    PiDmObjectRelease((char *)v6);
  }
  return (unsigned int)DeviceInterfaceClassGuid;
}
