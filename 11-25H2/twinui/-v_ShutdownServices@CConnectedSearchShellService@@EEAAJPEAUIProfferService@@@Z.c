/*
 * XREFs of ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x180071EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180072108 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?Cancel@CAuthenticationManager@@QEAAJXZ @ 0x18018F0C8 (-Cancel@CAuthenticationManager@@QEAAJXZ.c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x1801949F4 (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x18019576C (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::v_ShutdownServices(
        CConnectedSearchShellService *this,
        struct IProfferService *a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp-38h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    a2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceTeardown,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  if ( *((_BYTE *)this + 480) )
  {
    CAuthenticationManager::Cancel(*((CAuthenticationManager **)this + 61));
    *((_BYTE *)this + 480) = 0;
  }
  if ( *((_BYTE *)this + 656) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 83) + 40LL));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 83);
    *((_BYTE *)this + 656) = 0;
  }
  if ( *((_BYTE *)this + 680) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 86) + 56LL));
    CImageDownloader::SetImageDownloadedCallback(*((CImageDownloader **)this + 86), 0LL);
    v6 = *((_QWORD *)this + 86);
    wil::AcquireSRWLockExclusive(&v9, (RTL_SRWLOCK *)(v6 + 64));
    *(_BYTE *)(v6 + 88) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v9);
    CImageDownloader::Cancel((CImageDownloader *)v6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 86);
    *((_BYTE *)this + 680) = 0;
  }
  if ( *((_BYTE *)this + 216) )
  {
    v7 = *((_QWORD *)this + 28);
    wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)(v7 + 144));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v7 + 152));
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
    *((_BYTE *)this + 216) = 0;
  }
  if ( *((_BYTE *)this + 592) )
  {
    v8 = *((_QWORD *)this + 70);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
    *((_BYTE *)this + 592) = 0;
  }
  if ( *((_QWORD *)this + 33) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 104LL))(*((_QWORD *)this + 32));
    *((_QWORD *)this + 33) = 0LL;
  }
  v4 = *((_QWORD *)this + 31);
  if ( v4 && *((_DWORD *)this + 60) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
    *((_DWORD *)this + 60) = 0;
  }
  return 0LL;
}
