/*
 * XREFs of ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x180186060
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554C0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554F0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_48c02f0fb1e66467e25833e8a74c919e___ @ 0x18017F044 (Windows--Internal--ComTaskPool--QueueTask__lambda_48c02f0fb1e66467e25833e8a74c919e___.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x1801806E0 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--__lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018CB20 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z @ 0x18019CEB8 (-GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019D4A0 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppInstallState(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        LoggerHelpers *a3,
        unsigned int a4)
{
  char *v4; // rbx
  int TelemetryIdFromAppInstallState; // edi
  LoggerHelpers *v10; // rcx
  unsigned __int64 UnixTimestamp; // rsi
  unsigned __int16 **v12; // r9
  unsigned int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v17[2]; // [rsp+28h] [rbp-59h] BYREF
  __int64 v18; // [rsp+30h] [rbp-51h]
  __int64 v19; // [rsp+38h] [rbp-49h]
  char v20; // [rsp+40h] [rbp-41h]
  __int64 v21; // [rsp+48h] [rbp-39h] BYREF
  __int64 v22; // [rsp+50h] [rbp-31h]
  __int64 v23; // [rsp+58h] [rbp-29h]
  char v24; // [rsp+60h] [rbp-21h]
  __int64 v25[4]; // [rsp+68h] [rbp-19h] BYREF
  char v26; // [rsp+88h] [rbp+7h]
  unsigned __int64 v27; // [rsp+90h] [rbp+Fh]
  __int64 v28; // [rsp+98h] [rbp+17h]
  __int64 v29; // [rsp+A0h] [rbp+1Fh]
  __int64 v30; // [rsp+A8h] [rbp+27h]
  char v31; // [rsp+B0h] [rbp+2Fh]
  char *v32; // [rsp+E8h] [rbp+67h] BYREF

  v4 = (char *)this - 104;
  LOBYTE(v32) = 0;
  TelemetryIdFromAppInstallState = CConnectedSearchShellService::_EnsureLoggerInitialized(
                                     (CConnectedSearchShellService *)((char *)this - 104),
                                     (bool *)&v32);
  if ( TelemetryIdFromAppInstallState >= 0 && !(_BYTE)v32 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0;
    TelemetryIdFromAppInstallState = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       (__int64)&v21,
                                       (__int64)a2,
                                       0xFFFFFFFFFFFFFFFFuLL);
    if ( TelemetryIdFromAppInstallState >= 0 )
    {
      *(_QWORD *)v17 = 0LL;
      UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v10);
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
      v18 = -1LL;
      v19 = -1LL;
      TelemetryIdFromAppInstallState = LoggerHelpers::GetTelemetryIdFromAppInstallState(
                                         a3,
                                         (const unsigned __int16 *)a4,
                                         (unsigned int)v17,
                                         v12);
      if ( TelemetryIdFromAppInstallState >= 0 )
      {
        v32 = v4;
        Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v32);
        v25[0] = (__int64)v4;
        Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v25);
        v13 = *((_DWORD *)this + 42);
        v25[3] = v23;
        v25[1] = v21;
        v29 = v18;
        v30 = v19;
        v25[2] = v22;
        v28 = *(_QWORD *)v17;
        v21 = 0LL;
        v23 = 0LL;
        v22 = 0LL;
        v26 = 0;
        v24 = 1;
        v27 = UnixTimestamp;
        *(_QWORD *)v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        v31 = 0;
        v20 = 1;
        TelemetryIdFromAppInstallState = Windows::Internal::ComTaskPool::QueueTask__lambda_48c02f0fb1e66467e25833e8a74c919e___(
                                           v15,
                                           v14,
                                           v13,
                                           (__int64)v25);
        lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v25);
        if ( v4 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v4);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  return (unsigned int)TelemetryIdFromAppInstallState;
}
