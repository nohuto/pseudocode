/*
 * XREFs of ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Cancel@CAuthenticationManager@@QEAAJXZ
 *     ?Cancel@CImageDownloader@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::v_ShutdownServices(
        CConnectedSearchShellService *this,
        struct IProfferService *a2,
        char a3,
        __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rcx
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp-38h] BYREF
  RTL_SRWLOCK *v12; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceTeardown,
      v5,
      1u,
      &v13);
  }
  if ( *((_BYTE *)this + 480) )
  {
    CAuthenticationManager::Cancel(*((RTL_SRWLOCK **)this + 61));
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
    v8 = *((_QWORD *)this + 86);
    wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)(v8 + 64));
    *(_BYTE *)(v8 + 88) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
    CImageDownloader::Cancel((RTL_SRWLOCK *)v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 86);
    *((_BYTE *)this + 680) = 0;
  }
  if ( *((_BYTE *)this + 216) )
  {
    v9 = *((_QWORD *)this + 28);
    wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)(v9 + 144));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v9 + 152));
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
    *((_BYTE *)this + 216) = 0;
  }
  if ( *((_BYTE *)this + 592) )
  {
    v10 = *((_QWORD *)this + 70);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10);
    }
    *((_BYTE *)this + 592) = 0;
  }
  if ( *((_QWORD *)this + 33) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 104LL))(*((_QWORD *)this + 32));
    *((_QWORD *)this + 33) = 0LL;
  }
  v6 = *((_QWORD *)this + 31);
  if ( v6 && *((_DWORD *)this + 60) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    *((_DWORD *)this + 60) = 0;
  }
  return 0LL;
}
