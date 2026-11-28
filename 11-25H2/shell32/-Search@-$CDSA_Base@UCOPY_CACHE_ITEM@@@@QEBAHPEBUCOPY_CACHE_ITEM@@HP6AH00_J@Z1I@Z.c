/*
 * XREFs of ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z @ 0x1801D6B1C
 * Callers:
 *     ?CheckCache@CDefView@@UEAAJPEAUIShellItem@@@Z @ 0x1802DE780 (-CheckCache@CDefView@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z @ 0x1802E9284 (-LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?s_DataCompare@CCopyItemCachedData@@CAHPEBUCOPY_CACHE_ITEM@@0_J@Z @ 0x1802FC608 (-s_DataCompare@CCopyItemCachedData@@CAHPEBUCOPY_CACHE_ITEM@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<COPY_CACHE_ITEM>::Search(HDSA *a1, const struct COPY_CACHE_ITEM *a2)
{
  HDSA v2; // rdi
  int i; // ebx
  const struct COPY_CACHE_ITEM *ItemPtr; // rax

  v2 = *a1;
  if ( *a1 )
    LODWORD(v2) = *(_DWORD *)v2;
  for ( i = 0; i < (int)v2; ++i )
  {
    ItemPtr = (const struct COPY_CACHE_ITEM *)DSA_GetItemPtr(*a1, i);
    if ( !(unsigned int)CCopyItemCachedData::s_DataCompare(a2, ItemPtr, 0LL) )
      return (unsigned int)i;
  }
  return 0xFFFFFFFFLL;
}
