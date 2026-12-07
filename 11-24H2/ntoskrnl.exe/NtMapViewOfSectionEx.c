/*
 * XREFs of NtMapViewOfSectionEx
 * Callers:
 *     <none>
 * Callees:
 *     MiMapViewOfSectionExCommon
 */

NTSTATUS NtMapViewOfSectionEx(
        HANDLE SectionHandle,
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PLARGE_INTEGER SectionOffset,
        PSIZE_T ViewSize,
        ULONG AllocationType,
        ULONG PageProtection,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  return MiMapViewOfSectionExCommon(
           (ULONG_PTR)SectionHandle,
           (__int64)ProcessHandle,
           0,
           (__int64 *)BaseAddress,
           SectionOffset,
           (__int64 *)ViewSize,
           AllocationType,
           PageProtection,
           (unsigned __int64 *)ExtendedParameters,
           ExtendedParameterCount,
           0,
           0LL,
           KeGetCurrentThread()->PreviousMode,
           0);
}
