/*
 * XREFs of ?ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z @ 0x140010FAC
 * Callers:
 *     PmCreateSpacesMetadata @ 0x14002504C (PmCreateSpacesMetadata.c)
 * Callees:
 *     <none>
 */

char __fastcall ScGetDriveHeaderVersion(unsigned int a1)
{
  if ( a1 > 0x15 )
    return 3;
  if ( a1 <= 8 )
    return a1 != 0;
  return 2;
}
