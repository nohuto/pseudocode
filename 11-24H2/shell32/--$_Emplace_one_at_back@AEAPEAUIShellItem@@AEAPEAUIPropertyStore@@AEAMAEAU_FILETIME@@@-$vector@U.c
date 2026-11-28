/*
 * XREFs of ??$_Emplace_one_at_back@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAAEAUShellItemData@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1804D056C
 * Callers:
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x1804D30AC (-_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1804D0620 (--$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@-$vector@US.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<ShellItemData>::_Emplace_one_at_back<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        int *a4,
        __int64 *a5)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // xmm6_4
  __int64 v9; // r14
  __int64 result; // rax

  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 == *(_QWORD *)(a1 + 16) )
    return std::vector<ShellItemData>::_Emplace_reallocate<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
             a1,
             v6,
             (_DWORD)a2,
             (_DWORD)a3,
             (__int64)a4,
             (__int64)a5);
  v7 = *a5;
  v8 = *a4;
  v9 = *a3;
  *(_QWORD *)v6 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v6);
  *(_QWORD *)(v6 + 8) = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_DWORD *)(v6 + 16) = v8;
  *(_QWORD *)(v6 + 20) = v7;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 32;
  return result;
}
