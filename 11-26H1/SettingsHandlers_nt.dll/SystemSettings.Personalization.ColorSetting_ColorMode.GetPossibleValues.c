/*
 * XREFs of ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        struct IInspectable **a2)
{
  HSTRING v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  volatile int *v7; // rbx
  int v8; // ebx
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  __int64 v11; // rdx
  HSTRING v12; // rbx
  int v13; // edi
  __int64 v14; // rdx
  HSTRING *v15; // r8
  __int64 (__fastcall *v16)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *); // rdi
  const unsigned __int16 *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool AppsUseLightMode; // di
  __int64 v21; // rcx
  HSTRING *v22; // r8
  int v23; // eax
  __int64 v24; // rdx
  HSTRING *v25; // r8
  volatile int *v27[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IInspectable *v29; // [rsp+68h] [rbp+38h] BYREF
  HSTRING v30; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v27[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v27);
  v27[0] = 0LL;
  v4 = (HSTRING)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  string = v4;
  v7 = 0LL;
  if ( v4 )
  {
    v7 = (volatile int *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
                           (__int64)v4,
                           v5,
                           v6);
    string = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&string);
  if ( v7 )
  {
    v27[0] = v7;
    v8 = 0;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v29 = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_ColorMode_Light",
                           &string,
                           v9);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 703LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_11:
      WindowsDeleteString(string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_45;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v12 = string;
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v29);
    if ( v13 < 0 )
    {
      v14 = 704LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v13);
LABEL_15:
      WindowsDeleteString(v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = v13;
      goto LABEL_45;
    }
    v13 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            (__int64)v27[0],
            0,
            (__int64)v29,
            1);
    if ( v13 < 0 )
    {
      v14 = 705LL;
      goto LABEL_14;
    }
    WindowsDeleteString(v12);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_ColorMode_Dark",
                           &string,
                           v15);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 707LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v12 = string;
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v29);
    if ( v13 < 0 )
    {
      v14 = 708LL;
      goto LABEL_14;
    }
    v13 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            (__int64)v27[0],
            0,
            (__int64)v29,
            1);
    if ( v13 < 0 )
    {
      v14 = 709LL;
      goto LABEL_14;
    }
    v30 = 0LL;
    v16 = *(__int64 (__fastcall **)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *))(*(_QWORD *)this + 48LL);
    WindowsDeleteString(0LL);
    v30 = 0LL;
    v13 = v16(this, &v30);
    if ( v13 < 0 )
    {
      v18 = 712LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v13);
      WindowsDeleteString(v30);
      v30 = 0LL;
      goto LABEL_15;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)v30,
           (const WCHAR *)&stru_1802E4750,
           v17) )
    {
      AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(v19);
      if ( AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode(v21) )
      {
        WindowsDeleteString(v12);
        string = 0LL;
        v23 = SystemSettings::DataModel::GetResourceStringById(
                L"SystemSettings_Personalize_ColorMode_Custom",
                &string,
                v22);
        v8 = v23;
        if ( v23 < 0 )
        {
          v24 = 755LL;
LABEL_31:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v24,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v23);
          WindowsDeleteString(v30);
          v30 = 0LL;
          goto LABEL_11;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        v12 = string;
        v13 = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v29);
        if ( v13 < 0 )
        {
          v18 = 756LL;
          goto LABEL_26;
        }
        v13 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                (__int64)v27[0],
                0,
                (__int64)v29,
                1);
        if ( v13 < 0 )
        {
          v18 = 757LL;
          goto LABEL_26;
        }
      }
    }
    else
    {
      WindowsDeleteString(v12);
      string = 0LL;
      v23 = SystemSettings::DataModel::GetResourceStringById(
              L"SystemSettings_Personalize_ColorMode_Custom",
              &string,
              v25);
      v8 = v23;
      if ( v23 < 0 )
      {
        v24 = 771LL;
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v12 = string;
      v13 = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v29);
      if ( v13 < 0 )
      {
        v18 = 772LL;
        goto LABEL_26;
      }
      v13 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v27[0],
              0,
              (__int64)v29,
              1);
      if ( v13 < 0 )
      {
        v18 = 773LL;
        goto LABEL_26;
      }
    }
    v13 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
            (__int64)v27[0],
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    if ( v13 >= 0 )
    {
      WindowsDeleteString(v30);
      v30 = 0LL;
      WindowsDeleteString(v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v8 = 0;
      goto LABEL_45;
    }
    v18 = 776LL;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    699LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)v8);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v27);
  return (unsigned int)v8;
}
