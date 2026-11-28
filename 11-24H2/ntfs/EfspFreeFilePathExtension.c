/*
 * XREFs of EfspFreeFilePathExtension @ 0x14012D8E8
 * Callers:
 *     EfspFileRequiresEncryption @ 0x140217024 (EfspFileRequiresEncryption.c)
 * Callees:
 *     <none>
 */

void __fastcall EfspFreeFilePathExtension(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0x54736645u);
}
