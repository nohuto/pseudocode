/*
 * XREFs of ?HasRegisteredView@UwpAppStateManager@@AEAA_NPEBG_N@Z
 * Callers:
 *     ?IsAppActive@UwpAppStateManager@@UEAA_NPEBG@Z
 *     ?IsAppPresent@UwpAppStateManager@@UEAA_NPEBG@Z
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_fa484892ef2f9ffe9bdb209f435c4f27___
 * Callees:
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?GetTrackedViews@UwpAppStateManager@@AEAA?AV?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@PEBG_N@Z
 *     ?IsViewRegistered@UwpAppStateManager@@AEBA_NPEAUIWinRTApplicationView@@@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall UwpAppStateManager::HasRegisteredView(UwpAppStateManager *this, char *a2, char a3)
{
  __int64 (__fastcall ****v4)(struct IWinRTApplicationView *, GUID *, __int64 *); // rsi
  char v5; // di
  __int64 (__fastcall ****i)(struct IWinRTApplicationView *, GUID *, __int64 *); // rbx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  UwpAppStateManager::GetTrackedViews((__int64)this, v8, a2, a3);
  v4 = (__int64 (__fastcall ****)(struct IWinRTApplicationView *, GUID *, __int64 *))v8[1];
  v5 = 0;
  for ( i = (__int64 (__fastcall ****)(struct IWinRTApplicationView *, GUID *, __int64 *))v8[0]; i != v4; ++i )
  {
    if ( UwpAppStateManager::IsViewRegistered(this, *i) )
    {
      v5 = 1;
      break;
    }
  }
  std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Tidy((__int64)v8);
  return v5;
}
