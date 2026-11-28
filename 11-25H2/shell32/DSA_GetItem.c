/*
 * XREFs of DSA_GetItem @ 0x18013145C
 * Callers:
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x1801420A0 (-_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x180144DB8 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1801A0790 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     DefView_CopyHook @ 0x1801C6270 (DefView_CopyHook.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1802C5510 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z @ 0x1802D48E0 (-GetAt@CItemKeyArray@@UEAAJHPEAUtagITEMKEY@@@Z.c)
 *     ?GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z @ 0x18041A970 (-GetSubValueFlags@CAggregateMultipleValues@@UEAAJHPEAH@Z.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x18044C490 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x18044C5F0 (-Expand@CACLMulti@@UEAAJPEBG@Z.c)
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044C770 (-Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x18044C820 (-NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x18044C9F0 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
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
