/*
 * XREFs of ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 * Callers:
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@PEAUHSTRING__@@@Z
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1Reactivate@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::__lambda_b534361c50cb4958853f48f5e7b1e06a_
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::_lambda_b534361c50cb4958853f48f5e7b1e06a_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b534361c50cb4958853f48f5e7b1e06a___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ExperienceManagerUtils::RaiseReactivatedEvent(
        int (__fastcall ***this)(ExperienceManagerUtils *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING string,
        HSTRING a6,
        struct IUnknown *a7)
{
  const unsigned __int16 *StringRawBuffer; // rsi
  const unsigned __int16 *v11; // rdi
  const unsigned __int16 *v12; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rdx
  int v15; // ebx
  int PropertySetSerializer; // eax
  __int64 v17; // rdx
  HSTRING v18; // rbx
  __int64 (__fastcall *v19)(HSTRING, HSTRING, __int64 *); // rdi
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v27; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v28; // [rsp+40h] [rbp-C0h] BYREF
  char *v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  void **v33; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[272]; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v35; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v36[48]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v37[48]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  v31 = (unsigned int)a2;
  v27 = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v11 = WindowsGetStringRawBuffer(a4, 0LL);
  v12 = WindowsGetStringRawBuffer(a3, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v33);
  v33 = &SingleViewExperienceTelemetry::Reactivate::`vftable';
  SingleViewExperienceTelemetry::Reactivate::StartActivity(
    (SingleViewExperienceTelemetry::Reactivate *)&v33,
    v12,
    v11,
    StringRawBuffer);
  if ( !this )
  {
    v33 = &SingleViewExperienceTelemetry::Reactivate::`vftable';
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v33);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v36);
    wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v35);
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
    return 2147943800LL;
  }
  v32 = ExperienceManagerUtils::WindowFromViewWrapper(this, v13);
  if ( v32 )
  {
    ExperienceManagerUtils::CopyableHString::CopyableHString((ExperienceManagerUtils::CopyableHString *)&v28, v27);
    v15 = (int)v29;
    if ( (int)v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        156LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
        (const char *)(unsigned int)v29);
LABEL_7:
      WindowsDeleteString(v28);
LABEL_23:
      v28 = 0LL;
      goto LABEL_24;
    }
    v26 = 0LL;
    if ( a6 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v27);
      v15 = PropertySetSerializer;
      if ( PropertySetSerializer < 0 )
      {
        v17 = 163LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
          (const char *)(unsigned int)PropertySetSerializer);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        goto LABEL_7;
      }
      v18 = v27;
      v19 = *(__int64 (__fastcall **)(HSTRING, HSTRING, __int64 *))(*(_QWORD *)v27 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      PropertySetSerializer = v19(v18, a6, &v26);
      v15 = PropertySetSerializer;
      if ( PropertySetSerializer < 0 )
      {
        v17 = 164LL;
        goto LABEL_11;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    v30 = 0LL;
    if ( a7
      && (v20 = CMarshaledInterface::Marshal(&v30, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, a7, 2), v15 = v20, v20 < 0) )
    {
      v21 = (unsigned int)v20;
      v22 = 175LL;
    }
    else
    {
      v23 = lambda_b534361c50cb4958853f48f5e7b1e06a_::_lambda_b534361c50cb4958853f48f5e7b1e06a_(
              v37,
              &v32,
              (const struct ExperienceManagerUtils::CopyableHString *)&v28,
              &v26,
              &v30,
              (__int64)&v33);
      v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_b534361c50cb4958853f48f5e7b1e06a___(
              v25,
              v24,
              v31,
              (__int64)v23);
      lambda_b534361c50cb4958853f48f5e7b1e06a_::__lambda_b534361c50cb4958853f48f5e7b1e06a_((__int64)v37);
      if ( v15 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        WindowsDeleteString(v28);
        v15 = 0;
        goto LABEL_23;
      }
      v21 = (unsigned int)v15;
      v22 = 205LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    goto LABEL_12;
  }
  v15 = -2147023496;
LABEL_24:
  SingleViewExperienceTelemetry::Reactivate::~Reactivate((volatile signed __int32 **)&v33);
  return (unsigned int)v15;
}
