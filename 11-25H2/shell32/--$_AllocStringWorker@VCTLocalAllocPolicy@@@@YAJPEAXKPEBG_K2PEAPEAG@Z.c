/*
 * XREFs of ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E9284
 * Callers:
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802C41B0 (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z @ 0x1803ACAB0 (-GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ @ 0x1803AE2D8 (-_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ.c)
 *     ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ @ 0x1803FB1C8 (-_SetCacheName@CLocalCopyHelper@@IEAAJXZ.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1804202A4 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x180448530 (-_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18045A370 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804DB520 (-SetScheme@CActiveDesktop@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800E94A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E96E0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall _AllocStringWorker<CTLocalAllocPolicy>(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        __int64 a5,
        STRSAFE_LPWSTR *a6)
{
  unsigned __int64 v8; // rbp
  int v9; // ebx

  v8 = a4 + a5;
  *a6 = 0LL;
  if ( a4 + a5 >= a4 )
  {
    v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0LL, v8, a6);
    if ( v9 >= 0 )
      StringCchCopyNExW(*a6, v8, a3, a4, 0LL, 0LL, 0x300u);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
