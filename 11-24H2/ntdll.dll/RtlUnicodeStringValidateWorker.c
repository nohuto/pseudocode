/*
 * XREFs of RtlUnicodeStringValidateWorker
 * Callers:
 *     RtlDosSearchPath_Ustr
 *     RtlGetFullPathName_Ustr
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlUnicodeStringValidateWorker(UNICODE_STRING *a1)
{
  __int64 result; // rax
  unsigned __int16 MaximumLength; // dx

  result = 0LL;
  if ( (a1->Length & 1) != 0 )
  {
    return 3221225485LL;
  }
  MaximumLength = a1->MaximumLength;
  if ( (MaximumLength & 1) != 0
    || a1->Length > MaximumLength
    || MaximumLength == 0xFFFF
    || !a1->Buffer && (a1->Length || MaximumLength) )
  {
    return 3221225485LL;
  }
  return result;
}
