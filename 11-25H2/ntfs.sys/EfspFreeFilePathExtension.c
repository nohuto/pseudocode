/*
 * XREFs of EfspFreeFilePathExtension
 * Callers:
 *     EfspFileRequiresEncryption
 * Callees:
 *     <none>
 */

void __fastcall EfspFreeFilePathExtension(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'TsfE');
  }
}
