/*
 * XREFs of RtlDosLongPathNameToNtPathName_U_WithStatus
 * Callers:
 *     <none>
 * Callees:
 *     RtlpDosPathNameToRelativeNtPathName_U
 */

NTSTATUS RtlDosLongPathNameToNtPathName_U_WithStatus(
        PCWSTR DosFileName,
        PUNICODE_STRING NtFileName,
        PWSTR *FilePart,
        PRTL_RELATIVE_NAME_U RelativeName)
{
  return RtlpDosPathNameToRelativeNtPathName_U(
           4,
           DosFileName,
           &NtFileName->Length,
           (__int64 *)FilePart,
           (__int64)RelativeName);
}
