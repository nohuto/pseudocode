/*
 * XREFs of ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@QEAA@XZ @ 0x1802033A8
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x180208FA0 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisService@Iris@Services@Wind.c)
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1801106D8 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     WINRT_IMPL_CloseHandle @ 0x180112273 (WINRT_IMPL_CloseHandle.c)
 */

int __fastcall __1__implements_delegate_U__AsyncOperationCompletedHandler_UIrisCreative_Iris_Services_WindowsUdk_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UIrisCreative_Iris_Services_WindowsUdk_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UIrisCreative_Iris_Services_WindowsUdk_winrt___234_I_Z__impl_winrt__QEAA_XZ(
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
