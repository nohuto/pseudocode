/*
 * XREFs of DSA_GetItem
 * Callers:
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z
 *     ?GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z
 *     ?GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z
 *     ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 *     DefView_CopyHook
 * Callees:
 *     memcpy_0
 */

BOOL __stdcall DSA_GetItem(HDSA hdsa, int i, void *pitem)
{
  BOOL result; // eax

  result = 0;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
  {
    memcpy_0(
      pitem,
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i)),
      *((unsigned int *)hdsa + 5));
    return 1;
  }
  return result;
}
