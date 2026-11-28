/*
 * XREFs of ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180189230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554B0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554E0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___ @ 0x18017FCE4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___.c)
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::__lambda_a7c34c2cb40c1f86baa5750523166594_ @ 0x180181250 (_lambda_a7c34c2cb40c1f86baa5750523166594_--__lambda_a7c34c2cb40c1f86baa5750523166594_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x18018D9C0 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogScroll(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // r13d
  int v9; // edi
  int CurrentViewMode; // esi
  LoggerHelpers *v11; // rcx
  unsigned __int64 UnixTimestamp; // rax
  unsigned __int64 v13; // rdi
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rcx
  bool v20; // [rsp+30h] [rbp-71h] BYREF
  __int64 v21; // [rsp+38h] [rbp-69h] BYREF
  __int64 v22; // [rsp+40h] [rbp-61h]
  __int64 v23; // [rsp+48h] [rbp-59h]
  char v24; // [rsp+50h] [rbp-51h]
  __int64 v25[4]; // [rsp+58h] [rbp-49h] BYREF
  char v26; // [rsp+78h] [rbp-29h]
  unsigned __int64 v27; // [rsp+80h] [rbp-21h]
  int v28; // [rsp+88h] [rbp-19h]
  int v29; // [rsp+8Ch] [rbp-15h]
  __int64 v30; // [rsp+90h] [rbp-11h] BYREF
  int v31; // [rsp+98h] [rbp-9h]
  __int64 v32[2]; // [rsp+A0h] [rbp-1h] BYREF

  v6 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogScrollEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  v20 = 0;
  v9 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 104), &v20);
  if ( v9 >= 0 && !v20 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v21,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v11);
      v32[0] = a1 - 104;
      v13 = UnixTimestamp;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v32);
      v32[0] = a5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v32);
      v25[0] = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v25);
      v14 = v22;
      v25[3] = v23;
      v15 = v21;
      v21 = 0LL;
      v23 = 0LL;
      v22 = 0LL;
      v26 = 0;
      v25[2] = v14;
      v25[1] = v15;
      v24 = 1;
      v27 = v13;
      v28 = v6;
      v29 = a4;
      v30 = a5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v30);
      v16 = *(_DWORD *)(a1 + 168);
      v31 = CurrentViewMode;
      v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___(
             v18,
             v17,
             v16,
             (__int64)v25);
      lambda_a7c34c2cb40c1f86baa5750523166594_::__lambda_a7c34c2cb40c1f86baa5750523166594_(v25);
      if ( a5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogScrollEventExit,
      (unsigned int)v9);
  return (unsigned int)v9;
}
