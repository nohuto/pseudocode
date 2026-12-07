/*
 * XREFs of ?GetPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::GetPossibleValues(
        SystemSettings::Input::CInputTouchPadRightClickZoneSize *this,
        struct IInspectable **a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  volatile signed __int64 *v10; // rbx
  int v11; // edi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int i; // edi
  int appended; // eax
  int v16; // ebx
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int64 *v19; // [rsp+48h] [rbp+10h] BYREF
  void *v20; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadRightClickZoneSize::_InitPossibleValues((char **)this);
  v5 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      585LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)inited);
    return v5;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  v19 = 0LL;
  v7 = operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v7;
  v10 = 0LL;
  if ( v7 )
  {
    v10 = (volatile signed __int64 *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
                                       (__int64)v7,
                                       v8,
                                       v9);
    v20 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v20);
  if ( v10 )
  {
    v19 = v10;
    v11 = 0;
  }
  else
  {
    v11 = -2147024882;
    v10 = v19;
  }
  if ( v11 >= 0 )
  {
    for ( i = 0; i < 4; ++i )
    {
      appended = SystemSettings::DataModel::AppendStringToVector(*((const WCHAR **)this + 3 * i + 30), (__int64)v10);
      v16 = appended;
      if ( appended < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          591LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
          (const char *)(unsigned int)appended);
        v11 = v16;
        goto LABEL_24;
      }
      v10 = v19;
    }
    if ( *((_BYTE *)this + 360) )
    {
      v17 = SystemSettings::DataModel::AppendStringToVector(*((const WCHAR **)this + 42), (__int64)v10);
      v11 = v17;
      if ( v17 < 0 )
      {
        v13 = 595LL;
LABEL_18:
        v12 = (unsigned int)v17;
        goto LABEL_19;
      }
      v10 = v19;
    }
    v17 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
            (__int64)v10,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    v11 = v17;
    if ( v17 >= 0 )
    {
      v11 = 0;
      goto LABEL_24;
    }
    v13 = 597LL;
    goto LABEL_18;
  }
  v12 = (unsigned int)v11;
  v13 = 588LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)v12);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  return (unsigned int)v11;
}
