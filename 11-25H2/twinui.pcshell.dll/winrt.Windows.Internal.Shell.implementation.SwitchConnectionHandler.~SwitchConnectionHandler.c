/*
 * XREFs of ??1SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@USwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@PEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::~SwitchConnectionHandler(
        winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler *this)
{
  __int64 *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v7; // rcx

  v2 = (__int64 *)((char *)this + 168);
  if ( *v2 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v2);
  }
  if ( *((_QWORD *)this + 19) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 19);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 12);
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 10);
  if ( v7 )
  {
    std::_Ref_count_base::_Decwref(v7);
  }
  std::_Hash<std::_Umap_traits<HWND__ *,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>>,0>>::~_Hash<std::_Umap_traits<HWND__ *,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>>,0>>((__int64)this + 8);
}
