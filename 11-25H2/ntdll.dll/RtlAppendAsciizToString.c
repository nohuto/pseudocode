/*
 * XREFs of RtlAppendAsciizToString
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     strlen
 */

NTSTATUS RtlAppendAsciizToString(PSTRING Destination, PCSTR Source)
{
  size_t v4; // rdi
  __int64 Length; // rax

  if ( !Source )
  {
    return 0;
  }
  v4 = strlen(Source);
  if ( v4 <= 0xFFFF )
  {
    Length = Destination->Length;
    if ( Length + v4 <= Destination->MaximumLength )
    {
      memmove(&Destination->Buffer[Length], Source, v4);
      Destination->Length += v4;
      return 0;
    }
  }
  return STATUS_BUFFER_TOO_SMALL;
}
