/*
 * XREFs of ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z
 *     ??1ThreadSafeData@BadgeWindowController@@QEAA@XZ
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::SetCachedView(
        CPickerController *this,
        struct IShellItem *a2,
        struct IShellView *a3)
{
  _QWORD *v5; // rdi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v6; // rax
  __int64 v7; // rdx
  int v8; // esi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v9; // rbx
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // r8
  _BYTE v16[40]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = 0LL;
  v5 = (_QWORD *)((char *)this + 856);
  v6 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v16,
         a2,
         0LL);
  v8 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         v5,
         v7,
         v6,
         &v17);
  BadgeWindowController::ThreadSafeData::~ThreadSafeData((BadgeWindowController::ThreadSafeData *)v16);
  if ( v8 < 0 )
  {
    v9 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
           (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v16,
           a2,
           a3);
    v8 = 0;
    v11 = v5[1];
    if ( v11 != v5[3]
      || (v8 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 v5,
                 v11 + 1,
                 v10),
          v8 >= 0) )
    {
      v12 = v5[1];
      v5[1] = v12 + 1;
      v13 = *v5 + 24 * v12;
      if ( v13 )
      {
        *(_QWORD *)v13 = 0LL;
        if ( (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v13 != v9 )
        {
          *(_QWORD *)v13 = *(_QWORD *)v9;
          *(_QWORD *)v9 = 0LL;
        }
        v14 = (_QWORD *)((char *)v9 + 8);
        *(_QWORD *)(v13 + 8) = 0LL;
        if ( (CPickerController::SHELL_VIEW_CACHE_ENTRY *)(v13 + 8) != (CPickerController::SHELL_VIEW_CACHE_ENTRY *)((char *)v9 + 8) )
        {
          *(_QWORD *)(v13 + 8) = *v14;
          *v14 = 0LL;
        }
        *(_BYTE *)(v13 + 16) = *((_BYTE *)v9 + 16);
      }
    }
    BadgeWindowController::ThreadSafeData::~ThreadSafeData((BadgeWindowController::ThreadSafeData *)v16);
  }
  else
  {
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(*v5 + 24 * v17 + 8), (__int64)a3);
  }
  return (unsigned int)v8;
}
