/*
 * XREFs of RtlEraseUnicodeString
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 */

void RtlEraseUnicodeString(PUNICODE_STRING String)
{
  wchar_t *Buffer; // rcx

  Buffer = String->Buffer;
  if ( Buffer )
  {
    if ( String->MaximumLength )
    {
      memset_thunk_772440563353939046(Buffer, 0, String->MaximumLength);
      String->Length = 0;
    }
  }
}
