/*
 * XREFs of ??$?0QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@$0A@@?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@QEAA@AEBU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@@Z @ 0x180239F2C
 * Callers:
 *     std::find_if_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___ @ 0x18010DFCC (std--find_if_std--_Tree_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_HWND_____const.c)
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180101204 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 */

__int64 __fastcall std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>::pair<HWND__ *,InputDialCustomizedAppToolsInfo>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2 + 1;
  *(_QWORD *)a1 = *a2;
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>((_QWORD *)(a1 + 8), (__int64)(a2 + 1));
  *(_QWORD *)(a1 + 32) = v2[3];
  *(_DWORD *)(a1 + 40) = *((_DWORD *)v2 + 8);
  *(_QWORD *)(a1 + 44) = *(_QWORD *)((char *)v2 + 36);
  *(_DWORD *)(a1 + 52) = *((_DWORD *)v2 + 11);
  return a1;
}
