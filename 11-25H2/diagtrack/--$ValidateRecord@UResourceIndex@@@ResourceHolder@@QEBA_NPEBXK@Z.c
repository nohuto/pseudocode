/*
 * XREFs of ??$ValidateRecord@UResourceIndex@@@ResourceHolder@@QEBA_NPEBXK@Z @ 0x180141280
 * Callers:
 *     ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x180120C9C (-ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x1801412B4 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 */

bool __fastcall ResourceHolder::ValidateRecord<ResourceIndex>(ResourceHolder *a1, const void *a2, unsigned int a3)
{
  char v3; // r10

  v3 = 0;
  if ( a3 <= 0x1FFFFFFF )
    return ResourceHolder::ValidateBytes(a1, a2, 8 * a3);
  return v3;
}
