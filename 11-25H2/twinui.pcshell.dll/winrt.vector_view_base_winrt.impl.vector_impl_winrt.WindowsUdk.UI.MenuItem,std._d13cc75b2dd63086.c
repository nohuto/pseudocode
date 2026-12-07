/*
 * XREFs of ?GetAt@?$vector_view_base@U?$vector_impl@UMenuItem@UI@WindowsUdk@winrt@@V?$vector@UMenuItem@UI@WindowsUdk@winrt@@V?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UMenuItem@UI@WindowsUdk@3@Ucollection_version@23@@winrt@@QEBA?AUMenuItem@UI@WindowsUdk@2@I@Z
 * Callers:
 *     ?GetAt@?$produce@U?$vector_impl@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IVectorView@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z
 *     ?GetAt@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z
 *     ?GetAt@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVectorView@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 *     _CxxThrowException_0
 */

winrt::impl::implements_delegate_base **__fastcall winrt::vector_view_base<winrt::impl::vector_impl<winrt::WindowsUdk::UI::MenuItem,std::vector<winrt::WindowsUdk::UI::MenuItem>,winrt::impl::single_threaded_collection_base>,winrt::WindowsUdk::UI::MenuItem,winrt::impl::collection_version>::GetAt(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 pExceptionObject; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+34h] [rbp-34h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  unsigned int v12; // [rsp+40h] [rbp-28h] BYREF
  __int128 v13; // [rsp+48h] [rbp-20h]

  v3 = a1 + 8;
  v4 = a1 + 16;
  if ( !a1 )
  {
    v3 = 48LL;
    v4 = 56LL;
  }
  if ( a3 >= (unsigned int)((__int64)(*(_QWORD *)v4 - *(_QWORD *)v3) >> 3) )
  {
    v12 = 0;
    pExceptionObject = 0LL;
    v10 = -2147483637;
    v9 = -1430532899;
    v11 = 0LL;
    v13 = 0LL;
    winrt::hresult_error::originate((__int64)&pExceptionObject, 0x8000000B, 0LL, &v12);
    throw (winrt::hresult_out_of_bounds *)&pExceptionObject;
  }
  v6 = a1 + 8;
  if ( !a1 )
  {
    v6 = 48LL;
  }
  *a2 = *(winrt::impl::implements_delegate_base **)(*(_QWORD *)v6 + 8LL * a3);
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  return a2;
}
