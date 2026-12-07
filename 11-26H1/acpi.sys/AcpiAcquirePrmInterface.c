/*
 * XREFs of AcpiAcquirePrmInterface
 * Callers:
 *     AcpiPrmNotifyInterfaceChange
 *     AcpiPrmTargetDeviceChangeCallback
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     AcpiQueryPrmInterface
 */

__int64 __fastcall AcpiAcquirePrmInterface(UNICODE_STRING *SourceString, char a2, _DWORD *a3)
{
  int DeviceObjectPointer; // ebx
  unsigned __int16 v7; // bx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+40h] [rbp-38h] BYREF
  PDEVICE_OBJECT v13; // [rsp+48h] [rbp-30h] BYREF
  PVOID EventCategoryData; // [rsp+98h] [rbp+20h] BYREF

  CallbackRoutine = 0LL;
  EventCategoryData = 0LL;
  v13 = 0LL;
  DeviceObjectPointer = IoGetDeviceObjectPointer(SourceString, 0x1F0000u, (PFILE_OBJECT *)&EventCategoryData, &v13);
  if ( DeviceObjectPointer >= 0 )
  {
    if ( a2 )
    {
      v7 = SourceString->Length + 2;
      UnicodeString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'FpcA');
      if ( !UnicodeString.Buffer )
      {
        return 3221225626LL;
      }
      UnicodeString.MaximumLength = v7;
      UnicodeString.Length = 0;
      RtlCopyUnicodeString(&UnicodeString, SourceString);
    }
    AcpiGetDriverProxyWrappedEndpoint(&CallbackRoutine, (__int64)AcpiPrmTargetDeviceChangeCallback);
    DeviceObjectPointer = IoRegisterPlugPlayNotification(
                            EventCategoryTargetDeviceChange,
                            0,
                            EventCategoryData,
                            DriverObject,
                            CallbackRoutine,
                            0LL,
                            &qword_14008B830);
    if ( DeviceObjectPointer >= 0 )
    {
      DeviceObjectPointer = AcpiQueryPrmInterface(*((PDEVICE_OBJECT *)EventCategoryData + 1), v9, v10, v11, a3);
    }
  }
  if ( EventCategoryData )
  {
    ObfDereferenceObject(EventCategoryData);
  }
  if ( DeviceObjectPointer < 0 )
  {
    if ( UnicodeString.Buffer )
    {
      RtlFreeUnicodeString(&UnicodeString);
      UnicodeString.Buffer = 0LL;
      *(_DWORD *)&UnicodeString.Length = 0;
    }
  }
  return (unsigned int)DeviceObjectPointer;
}
