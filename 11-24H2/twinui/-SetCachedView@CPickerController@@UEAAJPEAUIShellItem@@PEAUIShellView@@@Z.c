/*
 * XREFs of ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x1802AF9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180099538 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??1ThreadSafeData@BadgeWindowController@@QEAA@XZ @ 0x1801DED78 (--1ThreadSafeData@BadgeWindowController@@QEAA@XZ.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x1802ABFDC (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x1802AC25C (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B1508 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // r8
  _BYTE v15[40]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = 0LL;
  v5 = (_QWORD *)((char *)this + 856);
  v6 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v15,
         a2,
         0LL);
  v8 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         v5,
         v7,
         v6,
         &v16);
  BadgeWindowController::ThreadSafeData::~ThreadSafeData((BadgeWindowController::ThreadSafeData *)v15);
  if ( v8 < 0 )
  {
    v9 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
           (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v15,
           a2,
           a3);
    v8 = 0;
    v10 = v5[1];
    if ( v10 != v5[3]
      || (v8 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                 v5,
                 v10 + 1),
          v8 >= 0) )
    {
      v11 = v5[1];
      v5[1] = v11 + 1;
      v12 = *v5 + 24 * v11;
      if ( v12 )
      {
        *(_QWORD *)v12 = 0LL;
        if ( (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v12 != v9 )
        {
          *(_QWORD *)v12 = *(_QWORD *)v9;
          *(_QWORD *)v9 = 0LL;
        }
        v13 = (_QWORD *)((char *)v9 + 8);
        *(_QWORD *)(v12 + 8) = 0LL;
        if ( (CPickerController::SHELL_VIEW_CACHE_ENTRY *)(v12 + 8) != (CPickerController::SHELL_VIEW_CACHE_ENTRY *)((char *)v9 + 8) )
        {
          *(_QWORD *)(v12 + 8) = *v13;
          *v13 = 0LL;
        }
        *(_BYTE *)(v12 + 16) = *((_BYTE *)v9 + 16);
      }
    }
    BadgeWindowController::ThreadSafeData::~ThreadSafeData((BadgeWindowController::ThreadSafeData *)v15);
  }
  else
  {
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(*v5 + 24 * v16 + 8), (__int64)a3);
  }
  return (unsigned int)v8;
}
