/*
 * XREFs of MiPersistVa
 * Callers:
 *     MiCopyFilePage
 *     MiPersistMdl
 *     MiPersistPage
 * Callees:
 *     MiPersistMemory
 */

void __fastcall MiPersistVa(void *a1)
{
  if ( !byte_140E2DCC0 )
  {
    MiPersistMemory(a1, 4096LL);
  }
}
