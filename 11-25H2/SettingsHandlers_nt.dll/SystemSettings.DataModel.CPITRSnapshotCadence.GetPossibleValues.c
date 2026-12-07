/*
 * XREFs of ?GetPossibleValues@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::GetPossibleValues(
        SystemSettings::DataModel::CPITRSnapshotCadence *this,
        struct IInspectable **a2)
{
  int v4; // edi
  HSTRING v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  volatile signed __int64 *v8; // rbx
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  char v13; // r14
  unsigned int v14; // r15d
  unsigned int *v15; // r12
  HSTRING *v16; // r8
  int ResourceStringById; // eax
  unsigned int v18; // edi
  HSTRING v19; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdi
  HSTRING *v25; // r8
  int v26; // eax
  __int64 v27; // rbx
  unsigned int v28; // edi
  const unsigned __int16 *v29; // rax
  int v30; // eax
  int v31; // eax
  struct IInspectable **v32; // r8
  int ResourceStringValue; // eax
  int v34; // eax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int64 *v36; // [rsp+28h] [rbp-D8h] BYREF
  struct IInspectable *v37; // [rsp+30h] [rbp-D0h] BYREF
  struct IInspectable *v38; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v39; // [rsp+40h] [rbp-C0h]
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v41[264]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  v39 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v4 = 0;
  *a2 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v36);
  v36 = 0LL;
  v5 = (HSTRING)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  string = v5;
  v8 = 0LL;
  if ( v5 )
  {
    v8 = (volatile signed __int64 *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
                                      (__int64)v5,
                                      v6,
                                      v7);
    string = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&string);
  if ( v8 )
  {
    v36 = v8;
    v9 = 0;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 669LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)v10);
    goto LABEL_20;
  }
  v12 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  if ( *(_BYTE *)(v12 + 232) )
  {
    v13 = 0;
    v14 = 0;
    v15 = (unsigned int *)&unk_1803895D0;
    while ( v14 < 5 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_HourlyValue",
                             &string,
                             v16);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          680LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)ResourceStringById);
LABEL_23:
        WindowsDeleteString(string);
        goto LABEL_20;
      }
      v18 = *v15;
      v19 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v21 = StringCchPrintfW(Buffer, 260LL, StringRawBuffer, v18);
      v4 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          684LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v21);
        goto LABEL_18;
      }
      v37 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v22 = SystemSettings::DataModel::PropValueHelper::CreateString(Buffer, &v37);
      v4 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          688LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
LABEL_18:
        WindowsDeleteString(v19);
        goto LABEL_19;
      }
      Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        (__int64)v36,
        0,
        (__int64)v37,
        1);
      v23 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
      if ( *(_DWORD *)(v23 + 236) == 60 * *v15 )
      {
        v13 = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      WindowsDeleteString(v19);
      ++v14;
      ++v15;
      v4 = 0;
    }
    if ( !v13 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v26 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_CustomValue",
              &string,
              v25);
      v9 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          706LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v26);
        goto LABEL_23;
      }
      v27 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
      v28 = *(_DWORD *)(v27 + 236);
      v19 = string;
      v29 = WindowsGetStringRawBuffer(string, 0LL);
      v30 = StringCchPrintfW(v41, 260LL, v29, v28);
      v4 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          710LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v30);
        goto LABEL_18;
      }
      v38 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      v31 = SystemSettings::DataModel::PropValueHelper::CreateString(v41, &v38);
      v4 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          714LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
        goto LABEL_18;
      }
      Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        (__int64)v36,
        0,
        (__int64)v38,
        1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      WindowsDeleteString(v19);
      v4 = 0;
    }
  }
  else
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_DisabledValue",
                            (struct IInspectable **)&string,
                            v32);
    v9 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        724LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      goto LABEL_20;
    }
    Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
      (__int64)v36,
      0,
      (__int64)string,
      1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  v34 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
          (__int64)v36,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          v39);
  v9 = v34;
  if ( v34 < 0 )
  {
    v10 = (unsigned int)v34;
    v11 = 729LL;
    goto LABEL_37;
  }
LABEL_19:
  v9 = v4;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v36);
  return (unsigned int)v9;
}
