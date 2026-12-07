/*
 * XREFs of ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z
 * Callers:
 *     IconCacheRestore
 * Callees:
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 *     ?Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 */

__int64 __fastcall CIconCache::ReadLocations(CIconCache *this, struct IStream *a2)
{
  CIconCache *v2; // rbx
  __int64 result; // rax

  v2 = g_pIconCache;
  result = CRecoveryTable::Load((HDSA *)g_pIconCache + 5, a2, *((struct _HashTable ***)g_pIconCache + 7));
  if ( (int)result >= 0 )
  {
    CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load((HDSA *)v2 + 1, a2, *((struct _HashTable ***)v2 + 7));
  }
  return result;
}
