/*
 * XREFs of PopHandleCancelQueryRemove
 * Callers:
 *     PopCoolingExtensionPnpNotification
 * Callees:
 *     IoGetDeviceObjectPointer
 *     IoRegisterPlugPlayNotification
 *     ObfDereferenceObject
 *     PnpUnregisterPlugPlayNotification
 *     PopAcquireCoolingInterface
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceCoolingExtension
 *     PopOrphanCoolingExtension
 *     PopPropogateCoolingChange
 *     PopReleaseRwLock
 */

LONG_PTR __fastcall PopHandleCancelQueryRemove(char *Context)
{
  UNICODE_STRING *v2; // rcx
  int DeviceObjectPointer; // edi
  PFILE_OBJECT v4; // r14
  PVOID v5; // rdi
  void *v6; // rbp
  LONG_PTR result; // rax
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp+18h] BYREF

  v2 = (UNICODE_STRING *)(Context + 176);
  FileObject = 0LL;
  P = 0LL;
  if ( v2->Length && IoGetDeviceObjectPointer(v2, 0x1F01FFu, &FileObject, &DeviceObject) >= 0
    || (DeviceObjectPointer = IoGetDeviceObjectPointer(
                                (PUNICODE_STRING)Context + 12,
                                0x1F01FFu,
                                &FileObject,
                                &DeviceObject),
        DeviceObjectPointer >= 0) )
  {
    DeviceObjectPointer = PopAcquireCoolingInterface((__int64)Context);
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)Context + 4);
  if ( DeviceObjectPointer < 0 )
  {
    v4 = FileObject;
  }
  else
  {
    *((_QWORD *)Context + 26) = FileObject;
    Context[80] = 1;
    v4 = 0LL;
    PopDiagTraceCoolingExtension((__int64)Context, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COOLING_EXTENSION_ADD);
    PopPropogateCoolingChange((__int64)Context, 0);
    if ( IoRegisterPlugPlayNotification(
           EventCategoryTargetDeviceChange,
           0,
           *((PVOID *)Context + 26),
           PnpDriverObject,
           (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PopCoolingExtensionPnpNotification,
           Context,
           &P) >= 0 )
    {
      v5 = P;
      goto LABEL_10;
    }
  }
  v5 = 0LL;
  PopReleaseRwLock((UNICODE_STRING *)Context + 2);
  PopOrphanCoolingExtension((__int64)Context);
  PopAcquireRwLockExclusive((unsigned __int64 *)Context + 4);
LABEL_10:
  v6 = (void *)*((_QWORD *)Context + 9);
  if ( v6 )
  {
    *((_QWORD *)Context + 9) = v5;
    v5 = 0LL;
  }
  result = PopReleaseRwLock((UNICODE_STRING *)Context + 2);
  if ( v6 )
  {
    result = PnpUnregisterPlugPlayNotification(v6, 1);
  }
  if ( v5 )
  {
    result = PnpUnregisterPlugPlayNotification(v5, 1);
  }
  if ( v4 )
  {
    return ObfDereferenceObject(v4);
  }
  return result;
}
