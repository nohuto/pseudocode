/*
 * XREFs of NtUserCreateWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionCreateWindowStationEntryPoint
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtUserCreateWindowStation(
        POBJECT_ATTRIBUTES ObjectAttributes,
        ACCESS_MASK DesiredAccess,
        HANDLE KeyboardLayoutHandle,
        PVOID KeyboardLayoutOffset,
        PVOID NlsTableOffset,
        PVOID KeyboardDescriptor,
        PCUNICODE_STRING LanguageIdString,
        ULONG KeyboardLocale)
{
  return (unsigned int)ApiSetEditionCreateWindowStationEntryPoint(
                         (__int64)ObjectAttributes,
                         *(__int64 *)&DesiredAccess,
                         (__int64)KeyboardLayoutHandle,
                         (__int64)KeyboardLayoutOffset,
                         (int)NlsTableOffset,
                         (__int64)KeyboardDescriptor,
                         (__int64)LanguageIdString,
                         KeyboardLocale);
}
