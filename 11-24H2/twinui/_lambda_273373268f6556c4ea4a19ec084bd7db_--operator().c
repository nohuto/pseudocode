/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x180194E60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::Run @ 0x180195E10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___--Run.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D520 (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F74 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180166300 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x180195488 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801962E8 (-_CheckIfShutdown@CImageDownloader@@AEAAJXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x180196388 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::operator()(__int64 a1)
{
  CImageDownloader *v2; // rdi
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8
  RTL_SRWLOCK *v6[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_ImageDownloaderPreFetchTaskStart,
      *(const wchar_t **)(a1 + 8));
  v2 = *(CImageDownloader **)a1;
  v4 = CImageDownloader::_CheckIfShutdown(*(CImageDownloader **)a1);
  if ( v4 >= 0 )
  {
    wil::AcquireSRWLockExclusive(v6, (RTL_SRWLOCK *)v2 + 8);
    if ( *((_BYTE *)v2 + 88) )
    {
      v4 = -2147467260;
    }
    else
    {
      v4 = 0;
      Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
        (__int64 *)v2 + 9,
        *(_QWORD *)(a1 + 40));
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v6);
    if ( v4 >= 0 )
    {
      v4 = CImageDownloadTaskGroup::DownloadImages(*(CImageDownloadTaskGroup **)(a1 + 40));
      CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v2);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v2 + 7) + 232LL))(*((_QWORD *)v2 + 7), *(_QWORD *)(a1 + 8));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0zq_EventWriteTransfer(
      v3,
      &ConnectedSearch_ImageDownloaderPreFetchTaskStop,
      *(const wchar_t **)(a1 + 8),
      v4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DownloadPrefetchImages_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
}
