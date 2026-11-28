/*
 * XREFs of ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180072E5C
 * Callers:
 *     IconCacheSave @ 0x180074A48 (IconCacheSave.c)
 * Callees:
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x180071284 (-Save@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x180195C10 (-Save@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall CIconCache::WriteLocations(CIconCache *this, struct IStream *a2)
{
  CIconCache *v2; // rdi
  HRESULT result; // eax

  v2 = g_pIconCache;
  result = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save((HDSA *)g_pIconCache + 5, a2);
  if ( result >= 0 )
  {
    result = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((char *)v2 + 8, a2);
    if ( result >= 0 )
      return CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((char *)v2 + 24, a2);
  }
  return result;
}
