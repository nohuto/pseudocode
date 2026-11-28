/*
 * XREFs of ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x180187690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554B0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554E0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf8fba1ed9badfe4626257f193e20cdf_____lambda_bf8fba1ed9badfe4626257f193e20cdf___ @ 0x18017ED98 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bf8fba1ed9bad.c)
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_ @ 0x180181040 (_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_--__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x18018D9C0 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogDetailViewVisibilityChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // r12d
  __int64 v8; // rbx
  int v9; // edi
  int CurrentViewMode; // edi
  LoggerHelpers *v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r10
  volatile signed __int32 **v14; // rax
  __int64 v15; // rdi
  volatile signed __int32 *v16; // rcx
  bool v18; // [rsp+30h] [rbp-69h] BYREF
  volatile signed __int32 *v19; // [rsp+38h] [rbp-61h] BYREF
  __int64 v20; // [rsp+40h] [rbp-59h] BYREF
  __int64 v21; // [rsp+48h] [rbp-51h]
  __int64 v22; // [rsp+50h] [rbp-49h]
  char v23; // [rsp+58h] [rbp-41h]
  __int64 v24[4]; // [rsp+60h] [rbp-39h] BYREF
  char v25; // [rsp+80h] [rbp-19h]
  __int64 v26; // [rsp+88h] [rbp-11h]
  int v27; // [rsp+90h] [rbp-9h]
  int v28; // [rsp+94h] [rbp-5h]
  __int64 v29; // [rsp+98h] [rbp-1h]
  __int64 v30[2]; // [rsp+A0h] [rbp+7h] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailsViewVisibilityEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  v8 = a1 - 104;
  v18 = 0;
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v18);
  if ( v9 >= 0 && !v18 )
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v20,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      LoggerHelpers::GetUnixTimestamp(v11);
      v19 = (volatile signed __int32 *)(a1 - 104);
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v19);
      v24[0] = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v24);
      v12 = *(_DWORD *)(a1 + 168);
      v24[3] = v22;
      v24[1] = v20;
      v24[2] = v21;
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      v25 = 0;
      v23 = 1;
      v26 = v13;
      v27 = v5;
      v28 = CurrentViewMode;
      v29 = a4;
      v14 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf8fba1ed9badfe4626257f193e20cdf_____lambda_bf8fba1ed9badfe4626257f193e20cdf___(
              &v19,
              (__int64)v24);
      v15 = (__int64)*v14;
      *v14 = 0LL;
      v16 = v19;
      v30[0] = v15;
      if ( v19 )
      {
        v19 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v16);
      }
      v9 = SHTaskPoolQueueTask(3LL, 2LL, v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
      lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_(v24);
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogDetailsViewVisibilityExit,
      (unsigned int)v9);
  return (unsigned int)v9;
}
