/*
 * XREFs of IppRegQueryDwordValue @ 0x140261C9C
 * Callers:
 *     Ipv6ReloadRegistryConfig @ 0x1401260CC (Ipv6ReloadRegistryConfig.c)
 *     IppStartBatching @ 0x14013EDE4 (IppStartBatching.c)
 *     IppInitializeProtocolSettings @ 0x140175C8C (IppInitializeProtocolSettings.c)
 *     IppStartProtocolManager @ 0x1401761B0 (IppStartProtocolManager.c)
 *     IppStartRouteManager @ 0x14017A1E0 (IppStartRouteManager.c)
 *     Ipv4ReloadRegistryConfig @ 0x140190DAC (Ipv4ReloadRegistryConfig.c)
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

NTSTATUS __fastcall IppRegQueryDwordValue(PCWSTR SourceString, PCWSTR a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  NTSTATUS v7; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD KeyValueInformation[128]; // [rsp+80h] [rbp-80h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    v7 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValueFullInformation,
           KeyValueInformation,
           0x200u,
           &ResultLength);
    if ( v7 >= 0 )
    {
      if ( KeyValueInformation[1] == 4 )
        *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
      else
        v7 = -1073741776;
    }
    ZwClose(KeyHandle);
    return v7;
  }
  return result;
}
