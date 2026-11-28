/*
 * XREFs of ?clear@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180270CE8
 * Callers:
 *     ??4?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180109448 (--4-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_J@s.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802657BC (--1_Clear_guard@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800FDDF4 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@s.c)
 *     ??$fill@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z @ 0x1800FF2F0 (--$fill@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUHWND__@@@std.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::clear(
        _QWORD *a1)
{
  __int64 *v2; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 *v4; // rdx
  unsigned __int64 *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] )
  {
    v2 = (__int64 *)a1[1];
    if ( a1[7] >> 3 <= a1[2] )
    {
      std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>,void *>>>(
        (__int64)a1,
        (__int64)v2);
      *(_QWORD *)a1[1] = a1[1];
      *(_QWORD *)(a1[1] + 8LL) = a1[1];
      a1[2] = 0LL;
      v4 = (unsigned __int64 *)a1[4];
      v5 = (unsigned __int64 *)a1[3];
      v6 = a1[1];
      return std::fill<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>(
               v5,
               v4,
               &v6);
    }
    else
    {
      return std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Unchecked_erase(
               a1,
               *v2,
               a1[1]);
    }
  }
  return result;
}
