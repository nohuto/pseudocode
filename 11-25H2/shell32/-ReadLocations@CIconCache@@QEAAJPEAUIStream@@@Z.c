/*
 * XREFs of ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800FB918
 * Callers:
 *     IconCacheRestore @ 0x1801E4D84 (IconCacheRestore.c)
 * Callees:
 *     ?Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800FB978 (-Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800FB9E8 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 */

__int64 __fastcall CIconCache::ReadLocations(CIconCache *this, struct IStream *a2)
{
  CIconCache *v2; // rbx
  __int64 result; // rax

  v2 = g_pIconCache;
  result = CRecoveryTable::Load(
             (CIconCache *)((char *)g_pIconCache + 40),
             a2,
             *((struct _HashTable ***)g_pIconCache + 7));
  if ( (int)result >= 0 )
    CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load((char *)v2 + 8, a2, *((_QWORD *)v2 + 7));
  return result;
}
