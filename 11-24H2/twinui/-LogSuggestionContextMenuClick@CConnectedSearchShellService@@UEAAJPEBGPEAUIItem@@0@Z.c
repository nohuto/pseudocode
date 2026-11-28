/*
 * XREFs of ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180189C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554B0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800554E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800554E0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2230a1ba8b4785c4a6830156f3b487a5_____lambda_2230a1ba8b4785c4a6830156f3b487a5___ @ 0x18017E540 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2230a1ba8b478.c)
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0 @ 0x1801800F4 (_lambda_361cfa3d5e5cea750b9169f07fba8378_--_lambda_361cfa3d5e5cea750b9169f07fba8378__0.c)
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::__lambda_361cfa3d5e5cea750b9169f07fba8378_ @ 0x180180F54 (_lambda_361cfa3d5e5cea750b9169f07fba8378_--__lambda_361cfa3d5e5cea750b9169f07fba8378_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180186230 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x18018D4B0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x18018D9C0 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x18019D8E4 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x18019DE30 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionContextMenuClick(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        const unsigned __int16 *a4)
{
  char *v4; // rdi
  int UILanguage; // ebx
  LoggerHelpers *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // esi
  volatile signed __int32 **v13; // rax
  unsigned __int64 v14; // rbx
  volatile signed __int32 *v15; // rcx
  enum LoggerHelpers::SuggestionType *v17; // [rsp+28h] [rbp-E0h]
  unsigned __int64 UnixTimestamp; // [rsp+48h] [rbp-C0h] BYREF
  char *v19; // [rsp+50h] [rbp-B8h] BYREF
  LoggerHelpers *v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  __int64 v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-88h]
  char v26; // [rsp+88h] [rbp-80h]
  _QWORD v27[3]; // [rsp+90h] [rbp-78h] BYREF
  char v28; // [rsp+A8h] [rbp-60h]
  _QWORD v29[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v30; // [rsp+C8h] [rbp-40h]
  __int64 v31[15]; // [rsp+D0h] [rbp-38h] BYREF
  volatile signed __int32 *v32; // [rsp+178h] [rbp+70h] BYREF

  v4 = (char *)this - 104;
  LOBYTE(v32) = 0;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 104),
                 (bool *)&v32);
  if ( UILanguage >= 0 && !(_BYTE)v32 )
  {
    memset(v29, 0, sizeof(v29));
    v30 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v29,
                   (__int64)a2,
                   0xFFFFFFFFFFFFFFFFuLL);
    if ( UILanguage >= 0 )
    {
      memset(v27, 0, sizeof(v27));
      v28 = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v27,
                     (__int64)a4,
                     0xFFFFFFFFFFFFFFFFuLL);
      if ( UILanguage >= 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)((char *)this + 16),
                       (unsigned __int16 **)&v20);
        if ( UILanguage >= 0 )
        {
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          UILanguage = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                         v20,
                         (const unsigned __int16 *)a3,
                         (struct IItem *)&v23,
                         0LL,
                         v17);
          if ( UILanguage >= 0 )
          {
            LODWORD(v32) = CConnectedSearchShellService::_GetCurrentViewMode(v4);
            UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v10);
            v19 = v4;
            Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)&v19);
            v11 = lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0(
                    v31,
                    (__int64 *)&v19,
                    (__int64)v29,
                    (__int64)&v23,
                    (__int64 *)&UnixTimestamp,
                    (__int64)v27,
                    &v32);
            v12 = *((_DWORD *)this + 42);
            v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2230a1ba8b4785c4a6830156f3b487a5_____lambda_2230a1ba8b4785c4a6830156f3b487a5___(
                    &v32,
                    v11);
            v14 = (unsigned __int64)*v13;
            *v13 = 0LL;
            v15 = v32;
            UnixTimestamp = v14;
            if ( v32 )
            {
              v32 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v15);
            }
            UILanguage = SHTaskPoolQueueTask(3LL, 2LL, v12);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&UnixTimestamp);
            lambda_361cfa3d5e5cea750b9169f07fba8378_::__lambda_361cfa3d5e5cea750b9169f07fba8378_(v31);
            if ( v4 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v4);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  }
  return (unsigned int)UILanguage;
}
