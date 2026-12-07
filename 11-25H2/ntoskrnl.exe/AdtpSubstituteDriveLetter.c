/*
 * XREFs of AdtpSubstituteDriveLetter
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     AdtpLookupDriveLetter
 *     memmove
 */

char __fastcall AdtpSubstituteDriveLetter(UNICODE_STRING *a1)
{
  char result; // al
  wchar_t *Buffer; // rcx
  unsigned __int16 v4; // bx
  char *v5; // rdx
  unsigned __int16 v6; // [rsp+38h] [rbp+10h] BYREF
  wchar_t v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v6 = 0;
  result = AdtpLookupDriveLetter(a1, &v6, &v7);
  if ( result )
  {
    Buffer = a1->Buffer;
    v4 = a1->Length - v6;
    v5 = (char *)Buffer + v6;
    *Buffer = v7;
    Buffer[1] = 58;
    result = (unsigned __int8)memmove(Buffer + 2, v5, v4);
    a1->Length = v4 + 4;
  }
  return result;
}
