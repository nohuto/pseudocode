/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@YAXPEAU?$com_ptr@UIApplicationView@@@winrt@@QEAU12@AEAV?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAU?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@YAPEAU?$com_ptr@UIApplicationView@@@winrt@@QEAU12@0PEAU12@AEAV?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@0@@Z
 *     ?_Tidy@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@AEAAXXZ
 *     _std::vector_winrt::com_ptr_IApplicationView__std::allocator_winrt::com_ptr_IApplicationView_____::_Emplace_reallocate_winrt::com_ptr_IApplicationView__&__::_1_::catch$0
 * Callees:
 *     ?release_ref@?$com_ptr@UIApplicationView@@@winrt@@AEAAXXZ
 */

__int64 __fastcall std::_Destroy_range<std::allocator<winrt::com_ptr<IApplicationView>>>(
        CWin32ApplicationView **a1,
        CWin32ApplicationView **a2)
{
  CWin32ApplicationView **v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = winrt::com_ptr<IApplicationView>::release_ref(v3++);
    }
    while ( v3 != a2 );
  }
  return result;
}
