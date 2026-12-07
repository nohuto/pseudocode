/*
 * XREFs of RtlValidateUnicodeString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlValidateUnicodeString(ULONG Flags, PCUNICODE_STRING String)
{
  NTSTATUS v2; // r8d
  unsigned __int16 Length; // cx
  unsigned __int16 MaximumLength; // ax

  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v2 = 0;
  if ( String )
  {
    Length = String->Length;
    if ( (String->Length & 1) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    MaximumLength = String->MaximumLength;
    if ( (MaximumLength & 1) != 0
      || Length > MaximumLength
      || MaximumLength == 0xFFFF
      || !String->Buffer && (Length || MaximumLength) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  return v2;
}
