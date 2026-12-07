/*
 * XREFs of RtlUnicodeStringValidateWorker
 * Callers:
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringValidateDestWorker
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUnicodeStringValidateWorker(PCUNICODE_STRING SourceString, const size_t cchMax, ULONG dwFlags)
{
  NTSTATUS result; // eax
  USHORT MaximumLength; // dx

  result = 0;
  if ( (SourceString->Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  MaximumLength = SourceString->MaximumLength;
  if ( (MaximumLength & 1) != 0
    || SourceString->Length > MaximumLength
    || MaximumLength == 0xFFFF
    || !SourceString->Buffer && (SourceString->Length || MaximumLength) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
