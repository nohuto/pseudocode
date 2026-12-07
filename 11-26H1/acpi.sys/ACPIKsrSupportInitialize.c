/*
 * XREFs of ACPIKsrSupportInitialize
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     AcpiKsrRestorePersistentContext
 */

NTSTATUS ACPIKsrSupportInitialize()
{
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  __int64 v3; // [rsp+70h] [rbp+10h] BYREF
  __int64 v4; // [rsp+78h] [rbp+18h] BYREF

  v4 = 0LL;
  v3 = 0LL;
  *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
  DestinationString = 0LL;
  HalPrivateDispatchTable[120] = (__int64 (__fastcall *)(_QWORD, __int64))ACPILateRestore;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  result = KsrGetFirmwareInformation(&v4);
  if ( result >= 0 )
  {
    v3 = 0LL;
    KsrEnumeratePersistedMemory((__int64)&GUID_ACPI_KSR_CONTEXT, (__int64)AcpiKsrEnumeratePersistedMemory, (__int64)&v3);
    if ( v3 )
    {
      AcpiKsrRestorePersistentContext(v3);
    }
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\SoftRestart");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ExCreateCallback(&AcpiKsrCallbackObject, &ObjectAttributes, 0, 1u);
    if ( result >= 0 )
    {
      return (unsigned int)ExRegisterCallback(AcpiKsrCallbackObject, AcpiKsrCallback, 0LL);
    }
  }
  return result;
}
