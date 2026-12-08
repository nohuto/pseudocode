/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::Run
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 *     McTemplateU0zq_EventWriteTransfer
 */

void __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *(const wchar_t **)(a1 + 8));
  }
  v2 = *(RTL_SRWLOCK **)a1;
  v4 = CImageDownloader::_CheckIfShutdown(*(RTL_SRWLOCK **)a1);
  if ( v4 >= 0 )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v6, v2 + 8);
    if ( LOBYTE(v2[11].Ptr) )
    {
      v4 = -2147467260;
    }
    else
    {
      v4 = 0;
      Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
        v2 + 9,
        *(struct IWICBitmapSource **)(a1 + 40));
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v6);
    if ( v4 >= 0 )
    {
      v4 = CImageDownloadTaskGroup::DownloadImages(*(RTL_SRWLOCK **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v2);
      (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v2[7].Ptr + 232LL))(v2[7].Ptr, *(_QWORD *)(a1 + 8));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0zq_EventWriteTransfer(
      v3,
      &ConnectedSearch_ImageDownloaderPreFetchTaskStop,
      *(const wchar_t **)(a1 + 8),
      v4);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DownloadPrefetchImages_Stop,
      v5,
      1u,
      &v6);
  }
}
