/*
 * XREFs of NtfsQueryValueKeyWithFallBack
 * Callers:
 *     DriverEntry
 *     NtfsUpdateDynamicRegistrySettings
 * Callees:
 *     NtfsQueryValueKey
 */

NTSTATUS __fastcall NtfsQueryValueKeyWithFallBack(
        UNICODE_STRING *a1,
        UNICODE_STRING *a2,
        UNICODE_STRING *a3,
        ULONG *a4,
        PVOID *a5,
        _BYTE *a6)
{
  NTSTATUS result; // eax

  result = NtfsQueryValueKey(a1, a3, a4, a5, a6);
  if ( a2 )
  {
    if ( result == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      return NtfsQueryValueKey(a2, a3, a4, a5, a6);
    }
  }
  return result;
}
