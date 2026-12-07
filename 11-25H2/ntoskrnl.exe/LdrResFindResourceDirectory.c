/*
 * XREFs of LdrResFindResourceDirectory
 * Callers:
 *     <none>
 * Callees:
 *     LdrResSearchResource
 */

NTSTATUS LdrResFindResourceDirectory(
        PVOID DllHandle,
        PCWSTR Type,
        PCWSTR Name,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory,
        PVOID CultureName,
        PULONG CultureNameLength,
        ULONG Flags)
{
  PCWSTR v9; // rax
  __int64 v10; // r8
  unsigned __int64 ResourcePath[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( (Flags & 0xC00) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = (PCWSTR)ResourcePath[0];
  if ( Type )
  {
    v9 = Type;
  }
  ResourcePath[0] = (unsigned __int64)v9;
  v10 = Type != 0LL;
  if ( Name )
  {
    ResourcePath[1] = (unsigned __int64)Name;
    LODWORD(v10) = 2;
  }
  return LdrResSearchResource(
           DllHandle,
           ResourcePath,
           v10,
           Flags | 2,
           (PVOID *)ResourceDirectory,
           0LL,
           (PWSTR)CultureName,
           CultureNameLength);
}
