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

__int64 __fastcall PipGetDriverKsrGuid(__int64 a1, GUID *a2)
{
  UNICODE_STRING *v3; // rcx
  int DriverKsrGuidRegistryValue; // ebx
  UNICODE_STRING v6; // [rsp+30h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+20h] BYREF
  HANDLE v8; // [rsp+70h] [rbp+30h] BYREF

  v3 = (UNICODE_STRING *)(*(_QWORD *)(a1 + 48) + 24LL);
  Handle = (HANDLE)-1LL;
  v8 = (HANDLE)-1LL;
  v6 = 0LL;
  DriverKsrGuidRegistryValue = PipOpenServiceEnumKeys(v3, 0x20019u, &v8, 0LL, 0);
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
