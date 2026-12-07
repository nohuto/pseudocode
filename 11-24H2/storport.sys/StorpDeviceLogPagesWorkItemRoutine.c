/*
 * XREFs of StorpDeviceLogPagesWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     StorpTelemetryEnumUnitNvmeLogPages
 *     StorpTelemetryFindUnitNvmeLogPages
 */

void __fastcall StorpDeviceLogPagesWorkItemRoutine(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM *Context)
{
  char *DeviceExtension; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // r8
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  if ( *((_DWORD *)DeviceExtension + 137) == 1 )
  {
    v4 = *((_QWORD *)DeviceExtension + 234);
    if ( (!v4 || !*(_DWORD *)(v4 + 16)) && *((_DWORD *)DeviceExtension + 858) == 17 )
    {
      StorpTelemetryEnumUnitNvmeLogPages(
        (__int64)DeviceObject->DeviceExtension,
        L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\NVMeLogPages\\Common");
      StorpTelemetryFindUnitNvmeLogPages(
        (__int64)DeviceExtension,
        L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\NVMeLogPages",
        1,
        0);
    }
  }
  v5 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v6 = *(_DWORD *)(v5 + *((_QWORD *)DeviceExtension + 5));
  while ( (v6 & 1) == 0 )
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + *((_QWORD *)DeviceExtension + 5)), v6 - 2, v6);
    if ( v7 == v6 )
    {
      goto LABEL_12;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeviceExtension + 258, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(DeviceExtension + 520), 0, 0);
  }
LABEL_12:
  IoFreeWorkItem(Context);
}
