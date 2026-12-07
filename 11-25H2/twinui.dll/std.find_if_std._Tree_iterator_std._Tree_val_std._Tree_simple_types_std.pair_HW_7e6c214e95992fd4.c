/*
 * XREFs of std::find_if_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___
 * Callers:
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z
 * Callees:
 *     ??$?0QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@$0A@@?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@QEAA@AEBU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 */

_QWORD *__fastcall std::find_if_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rbx
  _QWORD *v8; // rax
  bool v9; // bp
  _BYTE v11[64]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+80h] [rbp+8h] BYREF

  v12 = a2;
  for ( i = a2; i != a3; i = v12 )
  {
    v8 = (_QWORD *)std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>::pair<HWND__ *,InputDialCustomizedAppToolsInfo>(
                     (__int64)v11,
                     (_QWORD *)(i + 32));
    v9 = *v8 == **(_QWORD **)a4 || *(_QWORD *)(a4 + 8) == *v8;
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)(v8 + 1));
    if ( v9 )
    {
      break;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(&v12);
  }
  *a1 = i;
  return a1;
}
