/*
 * XREFs of ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::__lambda_c44191c7fb058a798059f33641c0cff9_
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9e95779234f678582c27d3c2640c6fa8_____lambda_9e95779234f678582c27d3c2640c6fa8___
 */

__int64 __fastcall CConnectedSearchShellService::LogWebResultClick(
        __int64 a1,
        LoggerHelpers *a2,
        __int64 a3,
        volatile signed __int32 *a4)
{
  int v5; // r12d
  int PropertiesFromItem; // edi
  int CurrentViewMode; // esi
  LoggerHelpers *v10; // rcx
  unsigned __int64 UnixTimestamp; // rax
  unsigned __int64 v12; // rdi
  unsigned int v13; // esi
  volatile signed __int32 **v14; // rax
  ULONGLONG v15; // rdi
  volatile signed __int32 *v16; // rcx
  bool v18; // [rsp+30h] [rbp-A9h] BYREF
  volatile signed __int32 *v19; // [rsp+38h] [rbp-A1h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-99h] BYREF
  __int64 v21; // [rsp+48h] [rbp-91h]
  __int64 v22; // [rsp+50h] [rbp-89h]
  char v23; // [rsp+58h] [rbp-81h]
  bool v24[8]; // [rsp+60h] [rbp-79h] BYREF
  __int64 v25; // [rsp+68h] [rbp-71h]
  __int64 v26; // [rsp+70h] [rbp-69h]
  char v27; // [rsp+78h] [rbp-61h]
  __int64 v28[4]; // [rsp+80h] [rbp-59h] BYREF
  char v29; // [rsp+A0h] [rbp-39h]
  unsigned __int16 *v30; // [rsp+A8h] [rbp-31h]
  __int64 v31; // [rsp+B0h] [rbp-29h]
  __int64 v32; // [rsp+B8h] [rbp-21h]
  char v33; // [rsp+C0h] [rbp-19h]
  unsigned __int64 v34; // [rsp+C8h] [rbp-11h]
  int v35; // [rsp+D0h] [rbp-9h]
  volatile signed __int32 *v36; // [rsp+D8h] [rbp-1h] BYREF
  int v37; // [rsp+E0h] [rbp+7h]
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+E8h] [rbp+Fh] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogWebClickEventEnter,
      a3,
      1u,
      &v38);
  }
  v18 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a1 - 104),
                         &v18);
  if ( PropertiesFromItem >= 0 && !v18 )
  {
    *(_QWORD *)v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    v25 = -1LL;
    v26 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, v24, (struct _tagpropertykey *)&v20);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode((RTL_SRWLOCK *)(a1 - 104));
      UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v10);
      v19 = (volatile signed __int32 *)(a1 - 104);
      v12 = UnixTimestamp;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v19);
      v19 = a4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
      v28[0] = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v28);
      v28[1] = *(_QWORD *)v24;
      v31 = v21;
      v32 = v22;
      v28[3] = v26;
      v30 = v20;
      v28[2] = v25;
      *(_QWORD *)v24 = 0LL;
      v26 = 0LL;
      v25 = 0LL;
      v29 = 0;
      v27 = 1;
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      v33 = 0;
      v23 = 1;
      v34 = v12;
      v35 = v5;
      v36 = a4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v36);
      v37 = CurrentViewMode;
      v13 = *(_DWORD *)(a1 + 168);
      v14 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9e95779234f678582c27d3c2640c6fa8_____lambda_9e95779234f678582c27d3c2640c6fa8___(
              &v19,
              (__int64)v28);
      v15 = (ULONGLONG)*v14;
      *v14 = 0LL;
      v16 = v19;
      v38.Ptr = v15;
      if ( v19 )
      {
        v19 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v16);
      }
      PropertiesFromItem = SHTaskPoolQueueTask(3LL, 2LL, v13, 0LL, v15, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      lambda_c44191c7fb058a798059f33641c0cff9_::__lambda_c44191c7fb058a798059f33641c0cff9_(v28);
      if ( a4 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a4 + 16LL))(a4);
      }
      if ( a1 != 104 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogWebClickEventExit,
      (unsigned int)PropertiesFromItem);
  }
  return (unsigned int)PropertiesFromItem;
}
