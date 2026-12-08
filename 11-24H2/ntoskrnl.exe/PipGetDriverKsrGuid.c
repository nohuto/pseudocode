/*
 * XREFs of PipGetDriverKsrGuid
 * Callers:
 *     IoEnumerateKsrPersistentMemoryEx
 *     IoReserveKsrPersistentMemoryEx
 *     PipGetPersistentMemory
 * Callees:
 *     IopOpenRegistryKeyEx
 *     PipGetDriverKsrGuidRegistryValue
 *     PipOpenServiceEnumKeys
 *     ZwClose
 */

__int64 __fastcall PipGetDriverKsrGuid(PDRIVER_OBJECT a1, GUID *a2)
{
  UNICODE_STRING *p_ServiceKeyName; // rcx
  int DriverKsrGuidRegistryValue; // ebx
  UNICODE_STRING v6; // [rsp+30h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+20h] BYREF
  HANDLE v8; // [rsp+70h] [rbp+30h] BYREF

  p_ServiceKeyName = &a1->DriverExtension->ServiceKeyName;
  Handle = (HANDLE)-1LL;
  v8 = (HANDLE)-1LL;
  v6 = 0LL;
  DriverKsrGuidRegistryValue = PipOpenServiceEnumKeys(p_ServiceKeyName, 0x20019u, &v8, 0LL, 0);
  if ( DriverKsrGuidRegistryValue >= 0 )
  {
    v6.Buffer = (wchar_t *)L"Parameters";
    *(_DWORD *)&v6.Length = 1441812;
    DriverKsrGuidRegistryValue = IopOpenRegistryKeyEx(&Handle, v8, &v6, 0x20019u);
    if ( DriverKsrGuidRegistryValue >= 0 )
    {
      DriverKsrGuidRegistryValue = PipGetDriverKsrGuidRegistryValue(Handle, a2);
    }
  }
  if ( Handle != (HANDLE)-1LL )
  {
    ZwClose(Handle);
    Handle = (HANDLE)-1LL;
  }
  if ( v8 != (HANDLE)-1LL )
  {
    ZwClose(v8);
  }
  return (unsigned int)DriverKsrGuidRegistryValue;
}
