/*
 * XREFs of ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z
 * Callers:
 *     ?CheckCache@CDefView@@UEAAJPEAUIShellItem@@@Z
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z
 * Callees:
 *     ?s_DataCompare@CCopyItemCachedData@@CAHPEBUCOPY_CACHE_ITEM@@0_J@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDSA_Base<COPY_CACHE_ITEM>::Search(HDSA *a1, const struct COPY_CACHE_ITEM *a2)
{
  HDSA v2; // rdi
  int i; // ebx
  const struct COPY_CACHE_ITEM *ItemPtr; // rax

  v2 = *a1;
  if ( *a1 )
  {
    LODWORD(v2) = *(_DWORD *)v2;
  }
  for ( i = 0; i < (int)v2; ++i )
  {
    ItemPtr = (const struct COPY_CACHE_ITEM *)DSA_GetItemPtr(*a1, i);
    if ( !(unsigned int)CCopyItemCachedData::s_DataCompare(a2, ItemPtr) )
    {
      return (unsigned int)i;
    }
  }
  return 0xFFFFFFFFLL;
}
