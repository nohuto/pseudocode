/*
 * XREFs of ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x180187460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554B0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554E0.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4bcb10ded28efb1406062cf5318a9842___ @ 0x18017FA70 (Windows--Internal--ComTaskPool--QueueTask__lambda_4bcb10ded28efb1406062cf5318a9842___.c)
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_ @ 0x1801810AC (_lambda_bcbb7e4b6593598590769be8d81de487_--__lambda_bcbb7e4b6593598590769be8d81de487_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x18018D9C0 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x18019D484 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogDetailArrowClick(
        __int64 a1,
        LoggerHelpers *a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  int v6; // r12d
  int PropertiesFromItem; // edi
  int CurrentViewMode; // edi
  LoggerHelpers *v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // rdx
  unsigned __int16 **v17; // [rsp+20h] [rbp-C1h]
  bool v18; // [rsp+30h] [rbp-B1h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v20; // [rsp+40h] [rbp-A1h]
  __int64 v21; // [rsp+48h] [rbp-99h]
  char v22; // [rsp+50h] [rbp-91h]
  bool v23[8]; // [rsp+58h] [rbp-89h] BYREF
  __int64 v24; // [rsp+60h] [rbp-81h]
  __int64 v25; // [rsp+68h] [rbp-79h]
  char v26; // [rsp+70h] [rbp-71h]
  __int64 v27[4]; // [rsp+78h] [rbp-69h] BYREF
  char v28; // [rsp+98h] [rbp-49h]
  unsigned __int16 *v29; // [rsp+A0h] [rbp-41h]
  __int64 v30; // [rsp+A8h] [rbp-39h]
  __int64 v31; // [rsp+B0h] [rbp-31h]
  char v32; // [rsp+B8h] [rbp-29h]
  int v33; // [rsp+C0h] [rbp-21h]
  __int64 v34; // [rsp+C8h] [rbp-19h]
  int v35; // [rsp+D0h] [rbp-11h]
  __int64 v36; // [rsp+D8h] [rbp-9h]
  int v37; // [rsp+E0h] [rbp-1h]
  unsigned __int16 *v38[2]; // [rsp+E8h] [rbp+7h] BYREF

  v6 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailArrowClickEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v38);
  v18 = 0;
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a1 - 104),
                         &v18);
  if ( PropertiesFromItem >= 0 && !v18 )
  {
    *(_QWORD *)v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
    v24 = -1LL;
    v25 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, (bool)v23, &v19, v17);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 104);
      LoggerHelpers::GetUnixTimestamp(v11);
      v38[0] = (unsigned __int16 *)(a1 - 104);
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)v38);
      v27[0] = a1 - 104;
      Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(v27);
      v12 = *(_DWORD *)(a1 + 168);
      v30 = v20;
      v31 = v21;
      v29 = v19;
      v27[3] = v25;
      v13 = *(_QWORD *)v23;
      v27[2] = v24;
      v36 = a5;
      *(_QWORD *)v23 = 0LL;
      v25 = 0LL;
      v24 = 0LL;
      v27[1] = v13;
      v28 = 0;
      v26 = 1;
      v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      v32 = 0;
      v22 = 1;
      v33 = v6;
      v34 = v14;
      v35 = a4;
      v37 = CurrentViewMode;
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_4bcb10ded28efb1406062cf5318a9842___(
                             v13,
                             v15,
                             v12,
                             (__int64)v27);
      lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_(v27);
      if ( a1 != 104 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(a1 - 104);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogDetailArrowClickExit,
      (unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
