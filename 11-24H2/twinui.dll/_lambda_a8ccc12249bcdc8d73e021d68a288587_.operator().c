/*
 * XREFs of _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8ccc12249bcdc8d73e021d68a288587___::Run
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

void __fastcall lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // rdi
  int v5; // ebx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStart,
      a3,
      1u,
      &v6);
  }
  v4 = *(RTL_SRWLOCK **)a1;
  v5 = CImageDownloader::_CheckIfShutdown(*(RTL_SRWLOCK **)a1);
  if ( v5 >= 0 )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v6, v4 + 8);
    if ( LOBYTE(v4[11].Ptr) )
    {
      v5 = -2147467260;
    }
    else
    {
      v5 = 0;
      Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
        v4 + 10,
        *(struct IWICBitmapSource **)(a1 + 8));
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v6);
    if ( v5 >= 0 )
    {
      v5 = CImageDownloadTaskGroup::DownloadImages(*(RTL_SRWLOCK **)(a1 + 8));
      CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v4);
      (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v4[7].Ptr + 232LL))(v4[7].Ptr, 0LL);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderDeferredPreFetchTaskStop,
      (unsigned int)v5);
  }
}
