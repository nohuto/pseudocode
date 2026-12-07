/*
 * XREFs of GetIconResourceInfoGivenILIndex
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IconCacheReady@@YAHXZ
 */

__int64 __fastcall GetIconResourceInfoGivenILIndex(
        int a1,
        size_t a2,
        unsigned __int16 *a3,
        int *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  CIconCache *v9; // rcx

  *a3 = 0;
  *a5 = 0LL;
  *a4 = 0;
  if ( (unsigned int)IconCacheReady() )
  {
    return CIconCache::GetIconResourceInfoGivenILIndex(v9, a1, a2, a3, a4, a5);
  }
  else
  {
    return 2147500037LL;
  }
}
