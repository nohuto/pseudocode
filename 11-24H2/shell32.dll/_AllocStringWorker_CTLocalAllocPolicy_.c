/*
 * XREFs of ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callers:
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z
 *     ?_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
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
    v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0, v8, a6);
    if ( v9 >= 0 )
    {
      StringCchCopyNExW(*a6, v8, a3, a4, 0LL, 0LL, 0x300u);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
