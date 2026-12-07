/*
 * XREFs of ?UnregisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJI@Z
 * Callers:
 *     ?RegisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJIPEAUHWND__@@K@Z
 *     ?UnregisterAllHostViews@HwndHostPositionObserver@KeyboardHosting@@QEAAXXZ
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 * Callees:
 *     ??$?RH@?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEBA_KAEBH@Z
 *     ??$_Erase@PEAUHWND__@@@?$_Hash@V?$_Umap_traits@PEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@3@$0A@@std@@@std@@AEAA_KAEBQEAUHWND__@@@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@IV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@std@@@1@AEBI@Z
 *     ??4?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::HwndHostPositionObserver::UnregisterHostView(
        KeyboardHosting::HwndHostPositionObserver *this,
        int a2)
{
  struct _Mtx_internal_imp_t *v3; // rdi
  __int64 *v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  std::_Ref_count_base *v12; // rbx
  HWINEVENTHOOK v13; // rcx
  std::_Ref_count_base *v14[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  *(_OWORD *)v14 = 0LL;
  v3 = (KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64);
  std::_Mutex_base::lock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
  std::_Hash<std::_Umap_traits<unsigned int,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>>>,0>>::find<void>(
    (_QWORD *)this + 12,
    &v15,
    (__int64)&v16);
  v4 = v15;
  if ( v15 == *((__int64 **)this + 13) )
  {
    _Mtx_unlock(v3);
    return 1LL;
  }
  else
  {
    std::shared_ptr<KeyboardHosting::TextUIViewInfo>::operator=((__int64 *)v14, v15 + 3);
    v7 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::operator()<int>(v6, (__int64)(v4 + 2));
    v8 = 2 * (*((_QWORD *)this + 18) & v7);
    v9 = *((_QWORD *)this + 15);
    if ( *(__int64 **)(v9 + 16 * (*((_QWORD *)this + 18) & v7) + 8) == v4 )
    {
      if ( *(__int64 **)(v9 + 16 * (*((_QWORD *)this + 18) & v7)) == v4 )
      {
        v10 = *((_QWORD *)this + 13);
        *(_QWORD *)(v9 + 8 * v8) = v10;
      }
      else
      {
        v10 = v4[1];
      }
      *(_QWORD *)(v9 + 8 * v8 + 8) = v10;
    }
    else if ( *(__int64 **)(v9 + 16 * (*((_QWORD *)this + 18) & v7)) == v4 )
    {
      *(_QWORD *)(v9 + 16 * (*((_QWORD *)this + 18) & v7)) = *v4;
    }
    v11 = *v4;
    --*((_QWORD *)this + 14);
    *(_QWORD *)v4[1] = v11;
    *(_QWORD *)(v11 + 8) = v4[1];
    std::_List_node<std::pair<HWND__ * const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<HWND__ * const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>,void *>>>(
      v11,
      v4);
    v12 = v14[0];
    std::_Hash<std::_Umap_traits<HWND__ *,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>>,0>>::_Erase<HWND__ *>(
      (_QWORD *)this + 20,
      (__int64)v14[0] + 8);
    _Mtx_unlock(v3);
    v13 = (HWINEVENTHOOK)*((_QWORD *)v12 + 3);
    if ( v13 )
    {
      UnhookWinEvent(v13);
      *((_QWORD *)v12 + 3) = 0LL;
    }
    if ( v14[1] )
    {
      std::_Ref_count_base::_Decref(v14[1]);
    }
    return 0LL;
  }
}
