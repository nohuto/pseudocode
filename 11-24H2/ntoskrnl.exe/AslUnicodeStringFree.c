/*
 * XREFs of AslUnicodeStringFree
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     AslFree
 *     memset_0
 */

void __fastcall AslUnicodeStringFree(UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx
  __int64 v3; // rcx

  if ( a1 )
  {
    Buffer = a1->Buffer;
    if ( Buffer )
    {
      memset_0(Buffer, 66, a1->MaximumLength);
      AslFree(v3, a1->Buffer);
    }
    *a1 = 0LL;
  }
}
