/*
 * XREFs of PipCheckComputerSupported
 * Callers:
 *     PiDevCfgQueryDriverNode
 * Callees:
 *     __security_check_cookie
 *     IopOpenRegistryKeyEx
 *     PipHardwareConfigOpenKey
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryValueKey
 */

bool __fastcall PipCheckComputerSupported(PCWSTR SourceString)
{
  int v2; // ebx
  HANDLE Handle; // [rsp+30h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-28h] BYREF
  __int128 KeyValueInformation; // [rsp+58h] [rbp-18h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  v2 = PipHardwareConfigOpenKey((__int64)SourceString, 0xF003Fu, &Handle);
  if ( v2 >= 0 )
  {
    DestinationString.Buffer = L"ComputerIds";
    *(_DWORD *)&DestinationString.Length = 1572886;
    v2 = IopOpenRegistryKeyEx(&KeyHandle, Handle, &DestinationString, 0x20019u);
    if ( v2 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      v2 = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValueBasicInformation,
             &KeyValueInformation,
             0x10u,
             &ResultLength);
      if ( v2 == -2147483643 )
      {
        v2 = 0;
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v2 >= 0;
}
