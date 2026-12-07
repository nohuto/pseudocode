/*
 * XREFs of IoWMIDeviceObjectToInstanceName
 * Callers:
 *     IoWMIHandleToInstanceName
 * Callees:
 *     ExAllocatePool2
 *     IoGetDeviceAttachmentBaseRef
 *     ObfDereferenceObject
 *     RtlFreeAnsiString
 *     RtlStringCbPrintfW
 *     WmipGetGuidObjectInstanceInfo
 */

NTSTATUS __stdcall IoWMIDeviceObjectToInstanceName(
        PVOID DataBlockObject,
        PDEVICE_OBJECT DeviceObject,
        PUNICODE_STRING InstanceName)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rbp
  NTSTATUS GuidObjectInstanceInfo; // ebx
  SIZE_T v8; // rdx
  wchar_t *Pool2; // rax
  __int64 v10; // rax
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0;
  UnicodeString = 0LL;
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  GuidObjectInstanceInfo = WmipGetGuidObjectInstanceInfo(
                             (__int64)DataBlockObject,
                             (ULONG_PTR)DeviceAttachmentBaseRef,
                             &UnicodeString,
                             &v12);
  if ( GuidObjectInstanceInfo >= 0 )
  {
    v8 = (unsigned __int16)(UnicodeString.Length + 32);
    InstanceName->MaximumLength = v8;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'IimW');
    InstanceName->Buffer = Pool2;
    if ( Pool2 )
    {
      RtlStringCbPrintfW(Pool2, InstanceName->MaximumLength, L"%ws_%d", UnicodeString.Buffer, v12);
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( InstanceName->Buffer[v10] );
      GuidObjectInstanceInfo = 0;
      InstanceName->Length = 2 * v10;
    }
    else
    {
      GuidObjectInstanceInfo = STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( UnicodeString.Buffer )
    {
      RtlFreeAnsiString(&UnicodeString);
    }
  }
  ObfDereferenceObject(DeviceAttachmentBaseRef);
  return GuidObjectInstanceInfo;
}
