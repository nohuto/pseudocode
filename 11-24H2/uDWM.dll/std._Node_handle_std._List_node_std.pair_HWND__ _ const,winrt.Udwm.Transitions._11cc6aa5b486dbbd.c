/*
 * XREFs of ??1?$_Node_handle@U?$_List_node@U?$pair@QEAUHWND__@@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@PEAX@std@@V?$allocator@U?$pair@QEAUHWND__@@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@2@U_Node_handle_map_base@2@PEAUHWND__@@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@QEAA@XZ
 * Callers:
 *     _winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition::RegisterBitmap_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??_G?$pair@QEAUHWND__@@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@QEAAPEAXI@Z
 */

void __fastcall std::_Node_handle<std::_List_node<std::pair<HWND__ * const,winrt::Udwm::Transitions::UserResizeVisual>,void *>,std::allocator<std::pair<HWND__ * const,winrt::Udwm::Transitions::UserResizeVisual>>,std::_Node_handle_map_base,HWND__ *,winrt::Udwm::Transitions::UserResizeVisual>::~_Node_handle<std::_List_node<std::pair<HWND__ * const,winrt::Udwm::Transitions::UserResizeVisual>,void *>,std::allocator<std::pair<HWND__ * const,winrt::Udwm::Transitions::UserResizeVisual>>,std::_Node_handle_map_base,HWND__ *,winrt::Udwm::Transitions::UserResizeVisual>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    std::pair<HWND__ * const,winrt::Udwm::Transitions::UserResizeVisual>::`scalar deleting destructor'((__int64)v2 + 16);
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x20);
    *a1 = 0LL;
  }
}
