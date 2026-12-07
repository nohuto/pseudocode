/*
 * XREFs of MmMapViewInSystemSpaceEx
 * Callers:
 *     <none>
 * Callees:
 *     MiMapViewInSystemSpace
 */

NTSTATUS MmMapViewInSystemSpaceEx(
        PVOID Section,
        PVOID *MappedBase,
        PSIZE_T ViewSize,
        PLARGE_INTEGER SectionOffset,
        ULONG_PTR Flags)
{
  return MiMapViewInSystemSpace(
           (__int64)Section,
           MappedBase,
           ViewSize,
           (unsigned __int64 *)&SectionOffset->QuadPart,
           Flags,
           0LL);
}
