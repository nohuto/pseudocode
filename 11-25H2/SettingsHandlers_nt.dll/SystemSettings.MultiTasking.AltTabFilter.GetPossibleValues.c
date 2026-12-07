/*
 * XREFs of ?GetPossibleValues@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::GetPossibleValues(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct IInspectable **a2)
{
  void *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  volatile signed __int64 *v6; // rbx
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  wchar_t **i; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  SystemSettings::DataModel *FeatureVariantAltTabSettingString; // rax
  unsigned __int16 **v15; // r8
  int ResourceStringById; // edi
  __int64 v17; // rdx
  int v18; // eax
  volatile signed __int64 *v20; // [rsp+28h] [rbp-19h] BYREF
  void *v21; // [rsp+30h] [rbp-11h] BYREF
  unsigned __int16 v22[4]; // [rsp+38h] [rbp-9h] BYREF
  __int64 v23; // [rsp+40h] [rbp-1h]
  __int64 v24; // [rsp+48h] [rbp+7h]
  _QWORD v25[4]; // [rsp+50h] [rbp+Fh] BYREF
  void *v26[4]; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *a2 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v20);
  v20 = 0LL;
  v3 = operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v3;
  v6 = 0LL;
  if ( v3 )
  {
    v6 = (volatile signed __int64 *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
                                      (__int64)v3,
                                      v4,
                                      v5);
    v21 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v21);
  if ( v6 )
  {
    v20 = v6;
    v7 = 0;
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v7 >= 0 )
  {
    for ( i = (wchar_t **)&unk_180334780; i != &off_1803347C0; i += 2 )
    {
      *(_QWORD *)v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      v23 = -1LL;
      v24 = -1LL;
      v11 = std::wstring::wstring(v25, i[1]);
      FeatureVariantAltTabSettingString = (SystemSettings::DataModel *)SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                                                         v12,
                                                                         (__int64)v26,
                                                                         (__int64)v11,
                                                                         v13);
      if ( *((_QWORD *)FeatureVariantAltTabSettingString + 3) > 7uLL )
      {
        FeatureVariantAltTabSettingString = *(SystemSettings::DataModel **)FeatureVariantAltTabSettingString;
      }
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             FeatureVariantAltTabSettingString,
                             (char **)v22,
                             v15);
      std::wstring::_Tidy_deallocate(v26);
      if ( ResourceStringById < 0 )
      {
        v17 = 727LL;
        goto LABEL_17;
      }
      ResourceStringById = SystemSettings::DataModel::AppendStringToVector(*(const WCHAR **)v22, (__int64)v20);
      if ( ResourceStringById < 0 )
      {
        v17 = 728LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
        v7 = ResourceStringById;
        goto LABEL_22;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    }
    v18 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
            (__int64)v20,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    v7 = v18;
    if ( v18 >= 0 )
    {
      v7 = 0;
      goto LABEL_22;
    }
    v8 = (unsigned int)v18;
    v9 = 731LL;
  }
  else
  {
    v8 = (unsigned int)v7;
    v9 = 722LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
    (const char *)v8);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v20);
  return (unsigned int)v7;
}
