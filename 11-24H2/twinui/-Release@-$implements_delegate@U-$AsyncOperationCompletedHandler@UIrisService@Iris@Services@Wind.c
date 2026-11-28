/*
 * XREFs of ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x180209E30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@QEAA@XZ @ 0x18020442C (--1-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUd.c)
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x18020C860 (-decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ.c)
 */

__int64 __fastcall _Release___implements_delegate_U__AsyncOperationCompletedHandler_UIrisService_Iris_Services_WindowsUdk_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UIrisService_Iris_Services_WindowsUdk_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UIrisService_Iris_Services_WindowsUdk_winrt___234_I_Z__impl_winrt__UEAAIXZ(
        char *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference((winrt::impl::implements_delegate_base *)(a1 + 8));
  if ( !v2 && a1 )
  {
    __1__implements_delegate_U__AsyncOperationCompletedHandler_UIrisCreative_Iris_Services_WindowsUdk_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UIrisCreative_Iris_Services_WindowsUdk_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UIrisCreative_Iris_Services_WindowsUdk_winrt___234_I_Z__impl_winrt__QEAA_XZ((__int64)a1);
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
