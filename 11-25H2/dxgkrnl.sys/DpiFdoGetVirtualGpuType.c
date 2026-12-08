/*
 * XREFs of DpiFdoGetVirtualGpuType
 * Callers:
 *     ?DpiSetPartitionFlexIovVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     ?DpiSetPartitionVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     DpiFdoDispatchCleanupAndClose
 *     DpiFdoDispatchIoctl
 *     DpiFlexIovMitigationUpdate
 *     DpiLiveMigrationWaitForFence
 *     DpiSriovAttach
 *     DpiSriovNotification
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiFdoGetVirtualGpuType(struct _IRP *a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PFILE_OBJECT FileObject; // rcx
  unsigned int v3; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\GPUPARAV");
  FileObject = CurrentStackLocation->FileObject;
  v3 = 0;
  if ( !FileObject )
  {
    return 0LL;
  }
  LOBYTE(v3) = RtlFindUnicodeSubstring(&FileObject->FileName, &DestinationString, 1u) != 0LL;
  return v3;
}
