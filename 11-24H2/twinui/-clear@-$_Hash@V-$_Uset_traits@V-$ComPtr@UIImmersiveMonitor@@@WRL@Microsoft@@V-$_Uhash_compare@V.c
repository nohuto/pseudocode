/*
 * XREFs of ?clear@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18010F224
 * Callers:
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C26F0 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180178AF0 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_.c)
 * Callees:
 *     ??$fill@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z @ 0x1800FF3A0 (--$fill@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUHWND__@@@std.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180178790 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::clear(
        _QWORD *a1)
{
  unsigned __int64 *v2; // rdx
  unsigned __int64 *v3; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] )
  {
    std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *>>>(
      a1,
      a1[1]);
    *(_QWORD *)a1[1] = a1[1];
    *(_QWORD *)(a1[1] + 8LL) = a1[1];
    a1[2] = 0LL;
    v2 = (unsigned __int64 *)a1[4];
    v3 = (unsigned __int64 *)a1[3];
    v5 = a1[1];
    return std::fill<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>(
             v3,
             v2,
             &v5);
  }
  return result;
}
