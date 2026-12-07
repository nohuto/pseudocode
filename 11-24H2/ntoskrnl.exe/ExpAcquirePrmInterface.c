/*
 * XREFs of ExpAcquirePrmInterface
 * Callers:
 *     ExpPrmNotifyInterfaceChange
 *     ExpPrmTargetDeviceChangeCallback
 * Callees:
 *     ExAllocatePool2
 *     ExpQueryPrmInterface
 *     IoGetDeviceObjectPointer
 *     IoRegisterPlugPlayNotification
 *     ObfDereferenceObject
 *     RtlFreeAnsiString
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall ExpAcquirePrmInterface(UNICODE_STRING *SourceString, char a2, _DWORD *a3)
{
  NTSTATUS DeviceObjectPointer; // eax
  PDEVICE_OBJECT *v7; // rdi
  int PrmInterface; // ebx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  PDEVICE_OBJECT v14; // [rsp+40h] [rbp-28h] BYREF
  PVOID EventCategoryData; // [rsp+88h] [rbp+20h] BYREF

  EventCategoryData = 0LL;
  DeviceObjectPointer = IoGetDeviceObjectPointer(SourceString, 0x1F0000u, (PFILE_OBJECT *)&EventCategoryData, &v14);
  v7 = (PDEVICE_OBJECT *)EventCategoryData;
  PrmInterface = DeviceObjectPointer;
  if ( DeviceObjectPointer >= 0 )
  {
    if ( a2 )
    {
      v9 = SourceString->Length + 2;
      UnicodeString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'ImrP');
      if ( !UnicodeString.Buffer )
      {
        PrmInterface = -1073741670;
        goto LABEL_8;
      }
      UnicodeString.Length = 0;
      UnicodeString.MaximumLength = v9;
      RtlUnicodeStringCopy(&UnicodeString, SourceString);
    }
    PrmInterface = IoRegisterPlugPlayNotification(
                     EventCategoryTargetDeviceChange,
                     0,
                     v7,
                     DriverObject,
                     ExpPrmTargetDeviceChangeCallback,
                     0LL,
                     &NotificationEntry);
    if ( PrmInterface >= 0 )
    {
      PrmInterface = ExpQueryPrmInterface(v7[1], v10, v11, v12, a3);
    }
  }
LABEL_8:
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( PrmInterface < 0 && UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  return (unsigned int)PrmInterface;
}
