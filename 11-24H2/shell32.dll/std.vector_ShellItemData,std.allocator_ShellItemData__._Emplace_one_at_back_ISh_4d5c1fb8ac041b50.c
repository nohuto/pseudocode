/*
 * XREFs of ??$_Emplace_one_at_back@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAAEAUShellItemData@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z
 * Callers:
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<ShellItemData>::_Emplace_one_at_back<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4,
        __int64 *a5)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // xmm6_4
  __int64 v9; // r14
  __int64 *result; // rax

  v6 = a1[1];
  if ( v6 == a1[2] )
  {
    return std::vector<ShellItemData>::_Emplace_reallocate<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
             a1,
             v6,
             a2,
             a3,
             a4,
             a5);
  }
  v7 = *a5;
  v8 = *a4;
  v9 = *a3;
  *(_QWORD *)v6 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)v6);
  *(_QWORD *)(v6 + 8) = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  *(_DWORD *)(v6 + 16) = v8;
  *(_QWORD *)(v6 + 20) = v7;
  result = (__int64 *)a1[1];
  a1[1] = (__int64)(result + 4);
  return result;
}
