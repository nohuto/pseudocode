/*
 * XREFs of ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@234@I@Z@@impl@winrt@@QEAA@XZ @ 0x18011A138
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x1801224C0 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@U-$IVectorView@UWidgetInstance@.c)
 * Callees:
 *     WINRT_IMPL_CloseHandle @ 0x18000DD15 (WINRT_IMPL_CloseHandle.c)
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800DD444 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 */

int __fastcall __1__implements_delegate_U__AsyncOperationCompletedHandler_U__IMap_Uhstring_winrt__UIInspectable_Foundation_Windows_2__Collections_Foundation_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_U__IMap_Uhstring_winrt__UIInspectable_Foundation_Windows_2__Collections_Foundation_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_U__IMap_Uhstring_winrt__UIInspectable_Foundation_Windows_2__Collections_Foundation_Windows_winrt___234_I_Z__impl_winrt__QEAA_XZ(
        __int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    result = WINRT_IMPL_CloseHandle(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
