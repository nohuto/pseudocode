/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalization@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVColorSingleton@Personalization@SystemSettings@@P8345@EAAJPEAUIInspectable@@1@Z@Z
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v2; // rdi
  HSTRING v3; // rbx
  int ActivationFactory; // eax
  volatile signed __int32 *v5; // r8
  unsigned int v6; // ebx
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, volatile signed __int32 *, char *); // rbx
  volatile signed __int32 **v10; // rax
  HSTRING v11; // rcx
  __int64 *v12; // rax
  bool AppsUseLightMode; // bl
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 232);
  v3 = *Windows::Internal::StringReference::StringReference(&string, L"ApplicationTheme.AppThemeAPI");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v3,
                        (__int64)&GUID_c5114793_b1f6_5005_bd97_ed6bec1b25f6,
                        (__int64)v2);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v8 = *v2;
    v9 = *(void (__fastcall **)(__int64, volatile signed __int32 *, char *))(*(_QWORD *)v8 + 80LL);
    v10 = Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,SystemSettings::Personalization::ColorSingleton,IInspectable *,IInspectable *>(
            (volatile signed __int32 **)&string,
            (__int64)this,
            v5);
    v9(v8, *v10, (char *)this + 240);
    v11 = string;
    if ( string )
    {
      string = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( !*((_QWORD *)this + 46) )
    {
      v12 = (__int64 *)SystemSettings::Personalization::SaveCustomThemeHelper::GetOrCreate((std::_Ref_count_base **)&string);
      std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
        (_QWORD *)this + 46,
        v12);
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
    }
    AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
    SystemSettings::Personalization::ColorSingleton::s_showColorModes = AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      112LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return v6;
  }
}
