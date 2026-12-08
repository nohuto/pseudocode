/*
 * XREFs of DpiAcpiRegisterAcpiCallbacks
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DpiAcpiRegisterAcpiCallbacks(PDEVICE_OBJECT a1)
{
  PVOID DeviceExtension; // rdi
  unsigned int v2; // ebx
  char v3; // si
  char v4; // r14
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  int v8; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-48h] BYREF
  PCALLBACK_OBJECT CallbackObject; // [rsp+A0h] [rbp+8h] BYREF

  DeviceExtension = a1->DeviceExtension;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  AcquireMiniportListMutex();
  if ( !dword_14016C090 )
  {
    DestinationString = 0LL;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    CallbackObject = 0LL;
    if ( !g_pDeviceObject )
    {
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 2203;
LABEL_17:
      ReleaseMiniportListMutex();
      return v2;
    }
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = ExCreateCallback(&CallbackObject, &ObjectAttributes, 0, 1u);
    v2 = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 2230;
      goto LABEL_12;
    }
    CallbackRegistration = ExRegisterCallback(
                             CallbackObject,
                             (PCALLBACK_FUNCTION)DpiAcpiPowerStateCallback,
                             g_pDeviceObject);
    ObfDereferenceObject(CallbackObject);
    if ( !CallbackRegistration )
    {
      v2 = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 2252;
      goto LABEL_12;
    }
    v3 = 1;
    WdLogSingleEntry1(4LL, (__int64)CallbackRegistration);
    WdLogGlobalForLineNumber = 2260;
    v7 = IoRegisterPlugPlayNotification(
           EventCategoryHardwareProfileChange,
           0,
           0LL,
           (PDRIVER_OBJECT)g_pDriverObject,
           (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DpiAcpiDockEventCallback,
           g_pDeviceObject,
           &qword_14016C088);
    v2 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 2281;
      goto LABEL_12;
    }
  }
  v8 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, PDEVICE_OBJECT))DeviceExtension + 116))(
         *((_QWORD *)DeviceExtension + 108),
         DpiAcpiEventCallback,
         a1);
  v2 = v8;
  if ( v8 >= 0 )
  {
    WdLogSingleEntry1(4LL, v8);
    *((_BYTE *)DeviceExtension + 1157) = 1;
    ++dword_14016C090;
    WdLogGlobalForLineNumber = 2310;
    goto LABEL_17;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)DeviceExtension + 116), v8);
  WdLogGlobalForLineNumber = 2302;
  v4 = v3;
LABEL_12:
  ReleaseMiniportListMutex();
  *((_BYTE *)DeviceExtension + 1157) = 0;
  if ( v4 == 1 )
  {
    IoUnregisterPlugPlayNotification(qword_14016C088);
    qword_14016C088 = 0LL;
  }
  if ( v3 == 1 )
  {
    ExUnregisterCallback(CallbackRegistration);
    CallbackRegistration = 0LL;
  }
  return v2;
}
