/*
 * XREFs of ?InvalidateLocation@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1802AE570
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadSafeData@BadgeWindowController@@QEAA@XZ @ 0x1801DED78 (--1ThreadSafeData@BadgeWindowController@@QEAA@XZ.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x1802ABFDC (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x1802AC25C (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::InvalidateLocation(CPickerController *this, struct IShellItem *a2)
{
  _QWORD *v2; // rbx
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v3; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 832);
  v3 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v8,
         a2,
         0LL);
  v9 = 0LL;
  if ( (int)CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
              v2,
              v4,
              v3,
              &v9) >= 0 )
  {
    v5 = v9;
    if ( v9 < v2[1] )
    {
      BadgeWindowController::ThreadSafeData::~ThreadSafeData((BadgeWindowController::ThreadSafeData *)(*v2 + 24 * v9));
      v6 = v2[1];
      if ( v5 != v6 - 1 )
        memmove_0((void *)(*v2 + 24 * v5), (const void *)(*v2 + 24 * v5 + 24), 24 * (v6 - v5) - 24);
      --v2[1];
    }
  }
  BadgeWindowController::ThreadSafeData::~ThreadSafeData((BadgeWindowController::ThreadSafeData *)v8);
  return 0LL;
}
