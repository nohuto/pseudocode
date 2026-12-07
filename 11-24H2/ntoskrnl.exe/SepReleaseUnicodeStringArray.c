/*
 * XREFs of SepReleaseUnicodeStringArray
 * Callers:
 *     NtQuerySecurityPolicy
 *     NtSetCachedSigningLevel2
 *     SepCaptureUnicodeStringArray
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SepReleaseUnicodeStringArray(void *a1, char a2)
{
  if ( a2 == 1 )
  {
    if ( a1 )
    {
      ExFreePoolWithTag(a1, 0);
    }
  }
}
