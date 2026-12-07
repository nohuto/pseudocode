/*
 * XREFs of ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 * Callers:
 *     ?_ConvertToCRLF@CTextPropertyControl@@AEAAJPEBGPEAPEAG@Z
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ
 *     ?_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z
 *     ?_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z
 *     ?_GetMenuItemString@@YAJPEAUHMENU__@@IPEAPEAG@Z
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z
 *     ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z
 *     ?_OnValidate@CInputLimiterNetAddr@@IEAAJPEAUtagNC_ADDRESS@@@Z
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z
 *     ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ
 *     ?AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z
 *     ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetIcon@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z
 *     ?NarrowStringToWideStringCoTaskMemAlloc@@YAJPEBDPEAPEAG@Z
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ
 *     s_GetShellItemIcon
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall _AllocArray<unsigned short,CTCoAllocPolicy>(__int64 a1, char a2, unsigned __int64 a3, void **a4)
{
  unsigned int v4; // ebx
  LPVOID v7; // rax
  LPVOID v8; // rdi
  size_t v9; // rbp
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  *a4 = 0LL;
  ppMalloc = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
  {
    v7 = CoTaskMemAlloc(2 * a3);
    *a4 = v7;
    v8 = v7;
    if ( v7 )
    {
      if ( (a2 & 1) != 0 )
      {
        ppMalloc = 0LL;
        v9 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(LPMALLOC, LPVOID))ppMalloc->lpVtbl->GetSize)(ppMalloc, v8);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(*a4, 0, v9);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v4;
}
