/*
 * XREFs of ?GetValue@CAutoplayKnownDevices@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VCAutoplayDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ??$Make@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsValidItem@CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CAutoplayKnownDevices::GetValue(
        SystemSettings::DataModel::CAutoplayKnownDevices *this,
        struct IInspectable **a2)
{
  void *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  volatile int *v6; // rbx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rbx
  unsigned int (__fastcall *v13)(__int64, __int64, const unsigned __int16 **); // rdi
  SystemSettings::DataModel::CAutoplayDeviceHandler **v14; // rax
  SystemSettings::DataModel::CAutoplayDeviceHandler *v15; // rbx
  __int64 v16; // rcx
  SystemSettings::DataModel::CAutoplayDeviceHandler **v17; // rax
  SystemSettings::DataModel::CAutoplayDeviceHandler *v18; // rcx
  int v19; // eax
  int v20; // edi
  int v21; // eax
  volatile int *v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  SystemSettings::DataModel::CAutoplayDeviceHandler *v25; // [rsp+40h] [rbp-30h]
  SystemSettings::DataModel::CAutoplayDeviceHandler *v26; // [rsp+48h] [rbp-28h] BYREF
  char v27; // [rsp+50h] [rbp-20h] BYREF
  const unsigned __int16 *v28; // [rsp+58h] [rbp-18h] BYREF
  __int64 v29; // [rsp+60h] [rbp-10h]
  __int64 v30; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  void *v32; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v33; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v23);
  v23 = 0LL;
  v3 = operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v32 = v3;
  v6 = 0LL;
  if ( v3 )
  {
    v6 = (volatile int *)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>(
                           (__int64)v3,
                           v4,
                           v5);
    v32 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v32);
  if ( v6 )
  {
    v23 = v6;
    v7 = 0;
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v7 >= 0 )
  {
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v8 = QuerySourceCreateFromKey(
           -2147483647LL,
           (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           (__int64)&v33);
    v7 = v8;
    if ( v8 != -2147024894 )
    {
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          585LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
          (const char *)(unsigned int)v8);
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        goto LABEL_35;
      }
      v34 = 0LL;
      v9 = v33;
      v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      v11 = v10(v9, &v34);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          588LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
          (const char *)(unsigned int)v11);
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        goto LABEL_11;
      }
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      while ( 1 )
      {
        v12 = v34;
        v13 = *(unsigned int (__fastcall **)(__int64, __int64, const unsigned __int16 **))(*(_QWORD *)v34 + 24LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        v29 = -1LL;
        v30 = -1LL;
        if ( v13(v12, 1LL, &v28) )
        {
          break;
        }
        LODWORD(v32) = 0;
        v25 = 0LL;
        if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, void **))(*(_QWORD *)v33 + 40LL))(
               v33,
               v28,
               L"DXPDeviceCPLDefault",
               &v32) < 0 )
        {
          v17 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutoplayDeviceHandler,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                  &v26,
                  &v28);
          v15 = 0LL;
          if ( &v27 != (char *)v17 )
          {
            v15 = *v17;
            *v17 = 0LL;
          }
          v25 = v15;
          v18 = v26;
          if ( v26 )
          {
            v26 = 0LL;
            (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        else
        {
          v14 = (SystemSettings::DataModel::CAutoplayDeviceHandler **)Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAutoplayDxpDeviceHandler,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                                                                        &v24,
                                                                        &v28);
          v15 = *v14;
          *v14 = 0LL;
          v25 = v15;
          v16 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
        if ( !v15 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            605LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
            (const char *)0x8007000ELL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          v7 = -2147024882;
          goto LABEL_35;
        }
        if ( SystemSettings::DataModel::CAutoplayDeviceHandler::IsValidItem(v15) )
        {
          v19 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                  (__int64)v23,
                  0,
                  (__int64)v15,
                  1);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              608LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
              (const char *)(unsigned int)v19);
            (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v15 + 16LL))(v15);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
            v7 = v20;
            goto LABEL_35;
          }
        }
        (*(void (__fastcall **)(SystemSettings::DataModel::CAutoplayDeviceHandler *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v21 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
              (__int64)v23,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a2);
      v7 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          612LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
          (const char *)(unsigned int)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        goto LABEL_14;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v7 = 0;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    577LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\autoplay\\autoplay.cpp",
    (const char *)(unsigned int)v7);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v23);
  return (unsigned int)v7;
}
