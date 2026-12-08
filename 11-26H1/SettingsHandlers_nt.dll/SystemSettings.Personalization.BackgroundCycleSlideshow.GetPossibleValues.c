/*
 * XREFs of ?GetPossibleValues@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$TimeChoiceEvent@AEAPEBG@BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::GetPossibleValues(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        struct IInspectable **a2)
{
  HSTRING v3; // rax
  __int64 v4; // rbx
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  const WCHAR **v8; // rbx
  __int64 v9; // rdi
  HSTRING *v10; // r8
  int v11; // eax
  int v13[2]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  struct IInspectable *v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"BackgroundCycleSlideshowGetPossibleValues");
  v16[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::StartActivity((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues *)v16);
  *a2 = 0LL;
  *(_QWORD *)v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile int **)v13);
  *(_QWORD *)v13 = 0LL;
  v3 = (HSTRING)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  string = v3;
  v4 = 0LL;
  if ( v3 )
  {
    v4 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v3);
    string = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&string);
  if ( v4 )
  {
    *(_QWORD *)v13 = v4;
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v5 >= 0 )
  {
    v8 = (const WCHAR **)off_180393480;
    v9 = 6LL;
    do
    {
      v15[0] = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById((WCHAR *)*v8, &string, v10) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
        if ( (int)SystemSettings::DataModel::PropValueHelper::CreateString(string, v15) >= 0 )
        {
          Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            *(__int64 *)v13,
            0,
            (__int64)v15[0],
            1);
          PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::TimeChoiceEvent<unsigned short const * &>(
            (__int64)v16,
            v8);
        }
      }
      WindowsDeleteString(string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
      ++v8;
      --v9;
    }
    while ( v9 );
    v11 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
            *(__int64 *)v13,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    v5 = v11;
    if ( v11 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v16,
        0);
      v5 = 0;
      goto LABEL_17;
    }
    v6 = (unsigned int)v11;
    v7 = 1405LL;
  }
  else
  {
    v6 = (unsigned int)v5;
    v7 = 1384LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v6);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile int **)v13);
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::~BackgroundCycleSlideshowGetPossibleValues(v16);
  return (unsigned int)v5;
}
