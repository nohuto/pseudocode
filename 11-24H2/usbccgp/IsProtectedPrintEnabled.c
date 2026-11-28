/*
 * XREFs of IsProtectedPrintEnabled @ 0x140013D44
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsProtectedPrintEnabled()
{
  BOOL v0; // ebx
  _DWORD *Pool2; // rdi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+28h] BYREF

  v0 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  Length = 20;
  DestinationString = 0LL;
  ValueName = 0LL;
  Pool2 = (_DWORD *)ExAllocatePool2(256LL, 20LL, 1130525525LL);
  if ( Pool2 )
  {
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\Windows NT\\Printers\\WPP");
    RtlInitUnicodeString(&ValueName, L"WindowsProtectedPrintMode");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, 1u, &ObjectAttributes) >= 0 )
    {
      if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, Length, &Length) >= 0 )
        v0 = Pool2[3] != 0;
      ZwClose(KeyHandle);
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return v0;
}
