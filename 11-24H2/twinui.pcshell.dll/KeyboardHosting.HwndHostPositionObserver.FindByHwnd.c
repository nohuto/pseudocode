/*
 * XREFs of ?FindByHwnd@HwndHostPositionObserver@KeyboardHosting@@AEAA?AV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@PEAUHWND__@@@Z
 * Callers:
 *     ?WinEventProc@HwndHostPositionObserver@KeyboardHosting@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ??$?RPEAUHWND__@@@?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@QEBA_KAEBQEAUHWND__@@@Z
 *     ??$_Find_last@_K@?$_Hash@V?$_Umap_traits@_KV?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_KV?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@@std@@PEAX@std@@@1@AEB_K_K@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

_QWORD *__fastcall KeyboardHosting::HwndHostPositionObserver::FindByHwnd(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rcx
  char v11; // di
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  v5 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v7 = std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>::operator()<HWND__ *>(
         v6,
         (__int64)&v17);
  v8 = std::_Hash<std::_Umap_traits<unsigned __int64,tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>>>,0>>::_Find_last<unsigned __int64>(
         a1 + 20,
         &v13,
         &v17,
         v7)[1];
  if ( !v8 )
  {
    v8 = a1[21];
  }
  if ( v8 == a1[21] )
  {
    v14 = 0LL;
    v9 = &v13;
    v10 = 0LL;
    v11 = 1;
  }
  else
  {
    v9 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v15, (_QWORD *)(v8 + 24));
    v10 = *v9;
    v11 = 2;
  }
  *a2 = v10;
  a2[1] = v9[1];
  *v9 = 0LL;
  v9[1] = 0LL;
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    if ( v16 )
    {
      std::_Ref_count_base::_Decref(v16);
    }
  }
  if ( (v11 & 1) != 0 && v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  _Mtx_unlock(v5);
  return a2;
}
