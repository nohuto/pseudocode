/*
 * XREFs of ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z @ 0x1804DE094
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x1804DE7D8 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Find_lower_bound@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@1@AEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18036E9F4 (--$_Find_lower_bound@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@-$_Tree@V-$_Tset_traits@V-$ComPtr@U.c)
 *     ??$_Lower_bound_duplicate@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@1@AEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18036EA74 (--$_Lower_bound_duplicate@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@-$_Tree@V-$_Tset_traits@V-$Com.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CAutoDestItemsList::IsDuplicateItem(CAutoDestItemsList *this, struct IShellItem *a2)
{
  char *v2; // rbx
  __int64 **v3; // rax
  __int64 v4; // rcx
  bool v5; // bl
  bool result; // al
  __int64 *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = (char *)this + 40;
  v8 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  try
  {
    v3 = std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::_Find_lower_bound<Microsoft::WRL::ComPtr<IShellItem>>(
           (__int64)v2,
           &v7,
           (__int64)&v8);
    v5 = std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::_Lower_bound_duplicate<Microsoft::WRL::ComPtr<IShellItem>>(
           v4,
           (__int64)v3[2],
           (__int64)&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    result = v5;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
