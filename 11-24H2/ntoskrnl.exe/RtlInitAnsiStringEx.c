/*
 * XREFs of RtlInitAnsiStringEx
 * Callers:
 *     RtlCreateUnicodeStringFromAsciiz
 *     RtlInitUTF8StringEx
 * Callees:
 *     strlen
 */

NTSTATUS __stdcall RtlInitAnsiStringEx(PANSI_STRING DestinationString, PCSZ SourceString)
{
  size_t v4; // rax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (char *)SourceString;
  if ( !SourceString )
  {
    return 0;
  }
  v4 = strlen(SourceString);
  if ( v4 <= 0xFFFE )
  {
    DestinationString->Length = v4;
    DestinationString->MaximumLength = v4 + 1;
    return 0;
  }
  return STATUS_NAME_TOO_LONG;
}
