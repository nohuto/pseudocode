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

__int64 __fastcall DpiFdoGetVirtualGpuType(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  unsigned int v3; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 184);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\GPUPARAV");
  v2 = *(_QWORD *)(v1 + 48);
  v3 = 0;
  if ( !v2 )
  {
    return 0LL;
  }
  LOBYTE(v3) = RtlFindUnicodeSubstring((PCUNICODE_STRING)(v2 + 88), &DestinationString, 1u) != 0LL;
  return v3;
}
