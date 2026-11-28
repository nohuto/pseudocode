/*
 * XREFs of ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x1801899D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554C0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554F0.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___ @ 0x18017F2B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___.c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_ @ 0x1801806E0 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--__lambda_deeaa8ff0e3dab22cb197727c862402d_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018CB20 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x18019CAF4 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019D4A0 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateFallback(
        CConnectedSearchShellService *this,
        struct IItem *a2,
        __int64 a3)
{
  int PropertiesFromItem; // edi
  struct IItem *v6; // rdx
  LoggerHelpers *v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rdx
  unsigned __int16 **v13; // [rsp+20h] [rbp-89h]
  bool v14; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-71h] BYREF
  __int64 v16; // [rsp+40h] [rbp-69h]
  __int64 v17; // [rsp+48h] [rbp-61h]
  char v18; // [rsp+50h] [rbp-59h]
  bool v19[8]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v20; // [rsp+60h] [rbp-49h]
  __int64 v21; // [rsp+68h] [rbp-41h]
  char v22; // [rsp+70h] [rbp-39h]
  __int64 v23[4]; // [rsp+78h] [rbp-31h] BYREF
  char v24; // [rsp+98h] [rbp-11h]
  __int64 v25; // [rsp+A0h] [rbp-9h]
  unsigned __int16 *v26; // [rsp+A8h] [rbp-1h]
  __int64 v27; // [rsp+B0h] [rbp+7h]
  __int64 v28; // [rsp+B8h] [rbp+Fh]
  char v29; // [rsp+C0h] [rbp+17h]
  unsigned __int16 *v30[2]; // [rsp+C8h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  v14 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 104),
                         &v14);
  if ( PropertiesFromItem >= 0 && !v14 )
  {
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v20 = -1LL;
    v21 = -1LL;
    LOBYTE(v6) = 1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v6, (bool)v19, &v15, v13);
    if ( PropertiesFromItem >= 0 )
    {
      LoggerHelpers::GetUnixTimestamp(v7);
      v30[0] = (unsigned __int16 *)((char *)this - 104);
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)v30);
      v23[0] = (__int64)this - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v23);
      v8 = *((_DWORD *)this + 42);
      v27 = v16;
      v28 = v17;
      v23[3] = v21;
      v9 = *(_QWORD *)v19;
      v23[2] = v20;
      v26 = v15;
      *(_QWORD *)v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      v23[1] = v9;
      v24 = 0;
      v22 = 1;
      v25 = v10;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      v29 = 0;
      v18 = 1;
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_987352001cf07d1dc9566ad6f3b2d2eb___(
                             v9,
                             v11,
                             v8,
                             (__int64)v23);
      lambda_deeaa8ff0e3dab22cb197727c862402d_::__lambda_deeaa8ff0e3dab22cb197727c862402d_(v23);
      if ( this != (CConnectedSearchShellService *)104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 104);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateFallbackEventExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
