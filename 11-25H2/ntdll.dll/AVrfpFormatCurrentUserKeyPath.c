/*
 * XREFs of AVrfpFormatCurrentUserKeyPath
 * Callers:
 *     AVrfOpenCurrentUserImageFileOptionsKey
 * Callees:
 *     AVrfpAppendCurrentUserSid
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 */

int __fastcall AVrfpFormatCurrentUserKeyPath(PUNICODE_STRING Destination)
{
  int result; // eax

  *Destination = 0LL;
  Destination->MaximumLength = 1252;
  Destination->Buffer = (wchar_t *)&AVrfpCurrentUserKeyPath;
  result = RtlAppendUnicodeToString(Destination, L"\\REGISTRY\\USER\\");
  if ( result >= 0 )
  {
    result = AVrfpAppendCurrentUserSid(&Destination->Length);
    if ( result >= 0 )
    {
      return RtlAppendUnicodeStringToString(Destination, &stru_1801797F0);
    }
  }
  return result;
}
