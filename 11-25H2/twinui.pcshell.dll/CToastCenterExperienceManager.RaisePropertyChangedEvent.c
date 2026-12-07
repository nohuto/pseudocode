/*
 * XREFs of ?RaisePropertyChangedEvent@CToastCenterExperienceManager@@AEAAJPEBG_N@Z
 * Callers:
 *     ?HotKeyInvoked@CToastCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnVisibilityChanged@CToastCenterExperienceManager@@AEAAXXZ
 * Callees:
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??1?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?Destroy@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?EventRaised@EM_RaiseApplicationEventActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NoOp_ApplicationNotRunning@EM_RaiseApplicationEventActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?reset@?$shared_object@V?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@EM_RaiseApplicationEventActivity@ToastCenterTelemetry@@QEAAXPEBG_N@Z
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CToastCenterExperienceManager::RaisePropertyChangedEvent(
        CToastCenterExperienceManager *this,
        const unsigned __int16 *a2,
        char a3)
{
  HRESULT v7; // eax
  int v8; // eax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  unsigned int v11; // eax
  UINT32 v12; // edx
  HRESULT v13; // eax
  __int64 v14; // r8
  int v15; // eax
  int v16; // edi
  HSTRING v17; // r14
  unsigned int v18; // eax
  UINT32 v19; // edx
  HRESULT v20; // eax
  int v21; // eax
  HSTRING v22; // rcx
  HSTRING v23; // rcx
  HSTRING v24; // rcx
  HSTRING v25; // rcx
  HSTRING v26; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v27; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  void **v30; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+78h] [rbp-88h] BYREF
  char v32; // [rsp+7Ch] [rbp-84h]
  int v33; // [rsp+A0h] [rbp-60h] BYREF
  const char *v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  char v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+C0h] [rbp-40h]
  _BYTE v38[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v39; // [rsp+160h] [rbp+60h]
  int v40; // [rsp+170h] [rbp+70h]
  __int64 v41; // [rsp+178h] [rbp+78h]
  int *v42; // [rsp+180h] [rbp+80h]
  volatile signed __int32 *v43; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v44[3]; // [rsp+190h] [rbp+90h] BYREF
  int v45; // [rsp+1A8h] [rbp+A8h]
  int *v46; // [rsp+1B0h] [rbp+B0h]
  char v47; // [rsp+1B8h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v31 = 0;
  v32 = 0;
  v36 = 0;
  v33 = 0;
  v34 = "EM_RaiseApplicationEventActivity";
  v35 = 0LL;
  v37 = 0;
  v39 = 0LL;
  memset_0(v38, 0, sizeof(v38));
  v40 = 1;
  v41 = 0LL;
  v42 = &v31;
  v43 = 0LL;
  v44[0] = 0LL;
  v44[1] = &v30;
  v44[2] = 0LL;
  v45 = 0;
  v46 = &v33;
  v47 = 0;
  v30 = &ToastCenterTelemetry::EM_RaiseApplicationEventActivity::`vftable';
  ToastCenterTelemetry::EM_RaiseApplicationEventActivity::StartActivity(
    (ToastCenterTelemetry::EM_RaiseApplicationEventActivity *)&v30,
    a2,
    a3);
  if ( !*((_QWORD *)this + 16) )
  {
    ToastCenterTelemetry::EM_RaiseApplicationEventActivity::NoOp_ApplicationNotRunning((ToastCenterTelemetry::EM_RaiseApplicationEventActivity *)&v30);
LABEL_3:
    wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (ToastCenterTelemetry::EM_DisplaySettingsChangeActivity *)&v30,
      0);
    v30 = &ToastCenterTelemetry::EM_RaiseApplicationEventActivity::`vftable';
    wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v30);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v44);
    wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v43);
    wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v31);
    return 0LL;
  }
  v26 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
LABEL_36:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    JUMPOUT(0x18010AA53LL);
  }
  v9 = (unsigned __int64)string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  v8 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v9, &v26);
  LODWORD(v9) = v8;
  if ( v8 < 0 )
  {
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      836LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    v23 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_22;
  }
  v27 = v26;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
  string = 0LL;
  v9 = -1LL;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a2[v10] );
  if ( v10 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v10);
  v12 = v11 - 1;
  if ( (unsigned int)v10 < v11 )
  {
    v12 = v10;
  }
  v13 = WindowsCreateStringReference(a2, v12, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
    __debugbreak();
  }
  v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v27, (__int64)string, v14, a3);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      839LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v25 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 16LL))(v25);
    }
    LODWORD(v9) = v16;
    goto LABEL_22;
  }
  v17 = v26;
  string = 0LL;
  do
  {
    ++v9;
  }
  while ( aPropertychange[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_25;
  }
  v18 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v9);
  v19 = v18 - 1;
  if ( (unsigned int)v9 < v18 )
  {
    v19 = v9;
  }
  v20 = WindowsCreateStringReference(L"PropertyChanged", v19, &hstringHeader, &string);
  if ( v20 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
    goto LABEL_36;
  }
  v21 = ExperienceManagerUtils::RaiseReactivatedEvent(
          *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 16),
          (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 60),
          *((HSTRING *)this + 14),
          *((HSTRING *)this + 15),
          string,
          v17);
  LODWORD(v9) = v21;
  if ( v21 >= 0 )
  {
    ToastCenterTelemetry::EM_RaiseApplicationEventActivity::EventRaised((ToastCenterTelemetry::EM_RaiseApplicationEventActivity *)&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v24 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    840LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v22 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v22 + 16LL))(v22);
  }
LABEL_22:
  v30 = &ToastCenterTelemetry::EM_RaiseApplicationEventActivity::`vftable';
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v30);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v44);
  wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v43);
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v31);
  return (unsigned int)v9;
}
