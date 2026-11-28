/*
 * XREFs of CheckOptInWinUsbPrint @ 0x140023494
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400255D8 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x14000DDBC (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x140014EA0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CheckOptInWinUsbPrint(unsigned __int16 a1, unsigned __int16 a2)
{
  int v2; // r14d
  unsigned int v3; // esi
  BOOL v4; // ebx
  void *Pool2; // rdi
  NTSTATUS v6; // ebx
  ULONG Length; // [rsp+30h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-39h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-9h] BYREF
  _UNICODE_STRING ValueName; // [rsp+80h] [rbp+7h] BYREF
  wchar_t pszDest[20]; // [rsp+90h] [rbp+17h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = 0;
  KeyHandle = 0LL;
  Length = 20;
  DestinationString = 0LL;
  ValueName = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Pool2 = (void *)ExAllocatePool2(256LL, 20LL, 1130525525LL);
  if ( Pool2 )
  {
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Print\\Monitors\\WinUsbMon\\OptInModels");
    if ( RtlStringCbPrintfW(pszDest, 0x24uLL, L"VID_%04X&PID_%04X", v3, v2) >= 0 )
    {
      RtlInitUnicodeString(&ValueName, (PCWSTR)pszDest);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&KeyHandle, 1u, &ObjectAttributes) >= 0 )
      {
        v6 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, Length, &Length);
        ZwClose(KeyHandle);
        v4 = v6 >= 0;
      }
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return v4;
}
