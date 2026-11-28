/*
 * XREFs of std::find_if_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___ @ 0x18010E2BC
 * Callers:
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1800D4644 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1800DA6A0 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800F671C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$ComPtr@UI.c)
 *     ??$?0QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@$0A@@?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@QEAA@AEBU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x18023AE2C (--$-0QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@$0A@@-$pair@PEAUHWND__@@UInputDialCustomizedA.c)
 */

__int64 *__fastcall std::find_if_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rbx
  _QWORD *v8; // rax
  bool v9; // bp
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _BYTE v14[64]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v15 = a2;
  for ( i = a2; i != a3; i = v15 )
  {
    v8 = (_QWORD *)std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>::pair<HWND__ *,InputDialCustomizedAppToolsInfo>(
                     v14,
                     i + 32);
    v9 = *v8 == **(_QWORD **)a4 || *(_QWORD *)(a4 + 8) == *v8;
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v8 + 1);
    if ( v9 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(
      &v15,
      v10,
      v11,
      v12);
  }
  *a1 = i;
  return a1;
}
