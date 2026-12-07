/*
 * XREFs of ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::GetPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct IInspectable **a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  void *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  volatile int *v9; // rdi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // r8
  int appended; // eax
  unsigned int v15; // edi
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile int *v19; // [rsp+40h] [rbp+8h] BYREF
  void *v20; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( *((_BYTE *)this + 296)
    || (inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this),
        v5 = inited,
        inited >= 0) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
    v19 = 0LL;
    v6 = operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
    v20 = v6;
    v9 = 0LL;
    if ( v6 )
    {
      v9 = (volatile int *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
                             (__int64)v6,
                             v7,
                             v8);
      v20 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v20);
    if ( v9 )
    {
      v19 = v9;
      v5 = 0;
    }
    else
    {
      v5 = -2147024882;
      v9 = v19;
    }
    if ( (v5 & 0x80000000) == 0 )
    {
      v12 = 0LL;
      while ( 1 )
      {
        v13 = *((_QWORD *)this + 33);
        if ( (unsigned int)v12 >= 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 34) - v13) >> 3) )
        {
          break;
        }
        appended = SystemSettings::DataModel::AppendStringToVector(*(const WCHAR **)(v13 + 24 * v12), (__int64)v9);
        v15 = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            93LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
            (const char *)(unsigned int)appended);
          v5 = v15;
          goto LABEL_20;
        }
        v12 = (unsigned int)(v12 + 1);
        v9 = v19;
      }
      v16 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
              (__int64)v9,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a2);
      v5 = v16;
      if ( v16 >= 0 )
      {
        v5 = 0;
        goto LABEL_20;
      }
      v10 = (unsigned int)v16;
      v11 = 96LL;
    }
    else
    {
      v10 = v5;
      v11 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)v10);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    86LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v5;
}
