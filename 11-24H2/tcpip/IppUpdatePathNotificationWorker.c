/*
 * XREFs of IppUpdatePathNotificationWorker @ 0x14011D2E0
 * Callers:
 *     <none>
 * Callees:
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D440 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotificationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v3; // rdi

  v3 = (__int64)Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppUpdatePathNotificationAtPassiveLevel(**(_QWORD **)(*(_QWORD *)v3 + 8LL), v3);
  IppDereferencePath(v3);
}
