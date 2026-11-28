/*
 * XREFs of ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z @ 0x18018BE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554B0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554E0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58_____lambda_81ba5af4621cc8b50470da6eed93ab58___ @ 0x18017E974 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_81ba5af4621cc.c)
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::__lambda_81ba5af4621cc8b50470da6eed93ab58_ @ 0x1801811CC (_lambda_81ba5af4621cc8b50470da6eed93ab58_--__lambda_81ba5af4621cc8b50470da6eed93ab58_.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x18018191C (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180181970 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x180184AD0 (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJXZ @ 0x1801864A4 (-InitFromMemory@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x18018D938 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetLastWebQueryResponse(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        const unsigned __int16 *a3,
        struct INamedPropertyStore *a4,
        unsigned int a5)
{
  CConnectedSearchShellService *v5; // rdi
  int ActiveSRVImpressionData; // ebx
  struct CImpressionData *v11; // rbx
  struct INamedPropertyStore *v12; // rsi
  unsigned int v13; // esi
  volatile signed __int32 **v14; // rax
  RTL_SRWLOCK *v15; // rbx
  struct CImpressionData *v16; // rcx
  struct INamedPropertyStore *v18; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK *v19; // [rsp+38h] [rbp-18h] BYREF
  CConnectedSearchShellService *v20; // [rsp+40h] [rbp-10h] BYREF
  struct INamedPropertyStore *v21; // [rsp+48h] [rbp-8h] BYREF
  struct CImpressionData *v22; // [rsp+80h] [rbp+30h] BYREF

  v5 = (CConnectedSearchShellService *)((char *)this - 104);
  LOBYTE(v22) = 0;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              (bool *)&v22);
  if ( ActiveSRVImpressionData >= 0 && !(_BYTE)v22 )
  {
    if ( a5 )
      goto LABEL_13;
    v18 = 0LL;
    ActiveSRVImpressionData = CPropertyStoreHelperBase<INamedPropertyStore>::InitFromMemory((void **)&v18);
    if ( ActiveSRVImpressionData >= 0 )
    {
      if ( !a4 || (ActiveSRVImpressionData = CopyNamedPropertyStore(v18, a4), ActiveSRVImpressionData >= 0) )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
        ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v5, &v22);
        if ( ActiveSRVImpressionData >= 0 )
        {
          v11 = v22;
          v12 = v18;
          wil::AcquireSRWLockExclusive(&v19, (RTL_SRWLOCK *)v22 + 2);
          Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)v11 + 48, (__int64)a2);
          Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((__int64 *)v11 + 49, (__int64)v12);
          ActiveSRVImpressionData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                      (__int64)v11 + 240,
                                      (__int64)a3,
                                      0xFFFFFFFFFFFFFFFFuLL);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      }
    }
    if ( v18 )
      ((void (__fastcall *)(struct INamedPropertyStore *))v18->lpVtbl->Release)(v18);
    if ( ActiveSRVImpressionData >= 0 )
    {
LABEL_13:
      v18 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
      v22 = v5;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v22);
      v20 = v5;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v20);
      v21 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
      v13 = *((_DWORD *)this + 42);
      v14 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58_____lambda_81ba5af4621cc8b50470da6eed93ab58___(
              (volatile signed __int32 **)&v22,
              (volatile signed __int32 *)&v20);
      v15 = (RTL_SRWLOCK *)*v14;
      *v14 = 0LL;
      v16 = v22;
      v19 = v15;
      if ( v22 )
      {
        v22 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release((volatile signed __int32 *)v16);
      }
      ActiveSRVImpressionData = SHTaskPoolQueueTask(3LL, 2LL, v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      lambda_81ba5af4621cc8b50470da6eed93ab58_::__lambda_81ba5af4621cc8b50470da6eed93ab58_((__int64 *)&v20);
      if ( v5 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
  }
  return (unsigned int)ActiveSRVImpressionData;
}
