/*
 * XREFs of ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x1804DEC8C
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x1804DE7D8 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18036EB04 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemComp.c)
 *     ??$_Emplace_one_at_back@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAAEAUShellItemData@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1804DC14C (--$_Emplace_one_at_back@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@-$vector@U.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CAutoDestItemsList::_AddItemToDestItemCollectionEx(
        CAutoDestItemsList *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        float a4,
        struct _FILETIME a5)
{
  __int64 v7[2]; // [rsp+30h] [rbp-28h] BYREF
  struct _FILETIME v8; // [rsp+40h] [rbp-18h] BYREF
  struct IShellItem *v9; // [rsp+68h] [rbp+10h] BYREF
  float v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  v9 = a2;
  v7[0] = (__int64)a3;
  v8 = a5;
  std::vector<ShellItemData>::_Emplace_one_at_back<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
    (__int64)this + 16,
    &v9,
    v7,
    (int *)&v10,
    (__int64 *)&v8);
  v8 = (struct _FILETIME)v9;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::insert<0,0>(
    (__int64 *)this + 5,
    (__int64)v7,
    &v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
