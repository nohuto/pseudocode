/*
 * XREFs of Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@experimental@std@@@Z
 *     ??$CreativeActivation@PEBG_NAEAY07$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY07$$CBG@Z
 *     ??$CreativeActivation@PEBG_NAEAY08$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY08$$CBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ
 *     ?GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@PEBG@Z
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z
 *     ?GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@@impl@winrt@@QEBA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InvokeCreativeAction@?$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIrisCreative@Iris@Services@WindowsUdk@3@0@Z
 *     ?ParseActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBGAEAUhstring@winrt@@1@Z
 *     ?RawJson@?$consume_WindowsUdk_Services_Iris_IIrisCreative@UIIrisCreative@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rsi
  _QWORD *DefaultAsync; // rax
  const unsigned __int16 *v3; // rbx
  __int64 *CreativeIfValidAsync; // rax
  enum AsyncStatus v5; // edx
  const unsigned __int16 *v6; // rax
  const WCHAR **v7; // r8
  _BYTE *v8; // rdx
  volatile signed __int32 **v9; // r15
  winrt::hstring *v10; // rax
  Windows::Internal::UI::WindowsTip *v11; // rcx
  struct winrt::Windows::Data::Json::JsonObject *v12; // r9
  volatile signed __int32 **v13; // rax
  volatile signed __int32 *v14; // rdx
  HRESULT v15; // eax
  const unsigned __int16 *v16; // rax
  const WCHAR **v17; // r8
  _BYTE *v18; // rdx
  const unsigned __int16 *v19; // rax
  __int64 v20; // r8
  volatile signed __int32 **v22; // [rsp+30h] [rbp-118h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    v1 = a1;
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_18;
      case 2:
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 24) = 0LL;
        Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ParseActionString(
          *(const unsigned __int16 **)(a1 + 481),
          (volatile signed __int32 **)(a1 + 16),
          (volatile signed __int32 **)(a1 + 24));
        DefaultAsync = winrt::WindowsUdk::Services::Iris::IrisService::GetDefaultAsync((_QWORD *)(v1 + 32));
        *(_QWORD *)(v1 + 40) = 0LL;
        *(_QWORD *)(v1 + 48) = DefaultAsync;
        *(_QWORD *)(v1 + 56) = 0LL;
        *(_BYTE *)(v1 + 64) = 1;
        *(_WORD *)(v1 + 8) = 4;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,unsigned short const *>::promise_type>(
               v1 + 40,
               (void *)v1) )
        {
          return;
        }
        goto LABEL_6;
      case 4:
LABEL_6:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>::await_resume(
          v1 + 40,
          (winrt *)(v1 + 72));
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(v1 + 40));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 32));
        v3 = winrt::hstring::c_str((winrt::hstring *)(v1 + 16));
        *(_QWORD *)(v1 + 80) = *(_QWORD *)(v1 + 72);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v1 + 80));
        CreativeIfValidAsync = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync(
                                 (__int64 *)(v1 + 88),
                                 (__int64 *)(v1 + 80),
                                 (__int64)v3);
        *(_QWORD *)(v1 + 96) = 0LL;
        *(_QWORD *)(v1 + 104) = CreativeIfValidAsync;
        *(_QWORD *)(v1 + 112) = 0LL;
        *(_BYTE *)(v1 + 120) = 1;
        *(_WORD *)(v1 + 8) = 6;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,unsigned short const *>::promise_type>(
               v1 + 96,
               (void *)v1) )
        {
          return;
        }
        goto LABEL_9;
      case 5:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 40));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 32));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 24));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 16));
        goto LABEL_18;
      case 6:
LABEL_9:
        *(_DWORD *)(v1 + 448) = 0;
        *(_QWORD *)(v1 + 456) = 0LL;
        *(_QWORD *)(v1 + 464) = 0LL;
        winrt::check_hresult((signed int *)(v1 + 472), *(_DWORD *)(v1 + 116), (unsigned int *)(v1 + 448));
        winrt::impl::check_status_canceled((winrt::impl *)*(unsigned int *)(v1 + 112), v5);
        winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,winrt::WindowsUdk::Services::Iris::IrisService>::GetResults(
          *(__int64 **)(v1 + 104),
          (winrt *)(v1 + 128));
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(v1 + 96));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 88));
        *(_QWORD *)(v1 + 136) = 0LL;
        if ( winrt::Windows::Foundation::operator==(
               (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v1 + 128),
               (_QWORD *)(v1 + 136)) )
        {
          *(_BYTE *)(v1 + 144) = 0;
          v6 = winrt::hstring::c_str((winrt::hstring *)(v1 + 16));
          *v7 = v6;
          SoftLandingTelemetry::CreativeActivation<unsigned short const *,bool,unsigned short const (&)[9]>(
            v7,
            v8,
            (__int64)v7);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 128));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 72));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 24));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 16));
          goto LABEL_18;
        }
        try
        {
          v9 = (volatile signed __int32 **)(v1 + 160);
          v22 = (volatile signed __int32 **)(v1 + 160);
          *(_QWORD *)(v1 + 160) = 0LL;
          *(_QWORD *)(v1 + 168) = 0LL;
          *(_QWORD *)(v1 + 176) = 0LL;
          *(_QWORD *)(v1 + 184) = 0LL;
          *(_BYTE *)(v1 + 192) = 0;
          winrt::Windows::Data::Json::JsonObject::JsonObject((struct IUnknown *)(v1 + 200));
          v10 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreative<winrt::WindowsUdk::Services::Iris::IIrisCreative>::RawJson(
                                    (__int64 **)(v1 + 128),
                                    (_QWORD *)(v1 + 208));
          v11 = (Windows::Internal::UI::WindowsTip *)winrt::hstring::c_str(v10);
          Windows::Internal::UI::WindowsTip::GetCreativeMetadataAndItemsObject(
            v11,
            (volatile signed __int32 **)(v1 + 168),
            (struct Windows::Internal::UI::WindowsTip::CreativeMetadata *)(v1 + 200),
            v12);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 208));
          winrt::param::hstring::hstring((winrt::param::hstring *)(v1 + 216), L"properties");
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
            (__int64 **)(v1 + 200),
            (_QWORD *)(v1 + 248),
            (__int64 *)(v1 + 216));
          *(_QWORD *)(v1 + 256) = *(_QWORD *)(v1 + 24);
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
            (__int64 **)(v1 + 248),
            (_QWORD *)(v1 + 288),
            (__int64 *)(v1 + 256));
          v13 = (volatile signed __int32 **)winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(
                                              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v1 + 288),
                                              (_QWORD *)(v1 + 296));
          if ( (volatile signed __int32 **)(v1 + 160) != v13 )
          {
            v14 = *v13;
            *v13 = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(v1 + 160), v14);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 296));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 288));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 248));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 200));
          Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata((volatile signed __int32 **)(v1 + 168));
        }
        catch ( ... )
        {
          *(_BYTE *)(a1 + 304) = 0;
          v19 = winrt::hstring::c_str((winrt::hstring *)(a1 + 16));
          *(_QWORD *)(v20 + 312) = v19;
          SoftLandingTelemetry::CreativeActivation<unsigned short const *,bool,unsigned short const (&)[14]>(
            v20 + 312,
            v20 + 304);
          winrt::handle_type<winrt::impl::hstring_traits>::close(v22);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 128));
          v1 = a1;
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 72));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 24));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 16));
          goto LABEL_18;
        }
        Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension((LPVOID *)(v1 + 320));
        winrt::Windows::Foundation::GuidHelper::CreateNewGuid((_OWORD *)(v1 + 328));
        winrt::to_hstring((winrt::hstring *)(v1 + 344), (unsigned int *)(v1 + 328));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow>::GetImpl'::`2'::impl) )
        {
          v15 = CoAllowSetForegroundWindow(*(IUnknown **)(v1 + 320), 0LL);
          if ( v15 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              628LL,
              (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
              (const char *)(unsigned int)v15);
          }
        }
        *(_QWORD *)(v1 + 352) = *(_QWORD *)(v1 + 344);
        *(_QWORD *)(v1 + 384) = *v9;
        winrt::impl::consume_WindowsUdk_UI_Shell_ISoftLandingExtension<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>::InvokeCreativeAction(
          (__int64 **)(v1 + 320),
          (__int64 *)(v1 + 384),
          (__int64 *)(v1 + 128),
          (__int64 *)(v1 + 352));
        *(_BYTE *)(v1 + 416) = 1;
        v16 = winrt::hstring::c_str((winrt::hstring *)(v1 + 16));
        *v17 = v16;
        SoftLandingTelemetry::CreativeActivation<unsigned short const *,bool,unsigned short const (&)[8]>(
          v17,
          v18,
          (__int64)v17);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 344));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 320));
        winrt::handle_type<winrt::impl::hstring_traits>::close(v9);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 128));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 72));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 24));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 16));
LABEL_18:
        if ( *(_WORD *)(v1 + 10) )
        {
          operator delete((void *)v1, (const struct std::nothrow_t *)0x1F0);
        }
        break;
      case 7:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 96));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 88));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v1 + 72));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 24));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 16));
        goto LABEL_18;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
