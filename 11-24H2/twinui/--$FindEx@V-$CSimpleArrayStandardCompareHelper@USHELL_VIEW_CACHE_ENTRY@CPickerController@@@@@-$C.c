/*
 * XREFs of ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x1802ABFDC
 * Callers:
 *     ?GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z @ 0x1802ACE80 (-GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z.c)
 *     ?InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1802AE570 (-InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x1802AF9C0 (-SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ?v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1802B2670 (-v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@P.c)
 * Callees:
 *     ?_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@AEBAHAEBU12@@Z @ 0x1802B11E4 (-_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@AEBAHAEBU12@@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
        _QWORD *a1,
        __int64 a2,
        const struct CPickerController::SHELL_VIEW_CACHE_ENTRY *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v9; // r15

  *a4 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  while ( v4 < a1[1] )
  {
    v9 = (CPickerController::SHELL_VIEW_CACHE_ENTRY *)(v5 + *a1);
    if ( !(unsigned int)CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(v9, a3) )
    {
      *a4 = v4;
      return 0LL;
    }
    CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(v9, a3);
    ++v4;
    v5 += 24LL;
  }
  return 2147647531LL;
}
