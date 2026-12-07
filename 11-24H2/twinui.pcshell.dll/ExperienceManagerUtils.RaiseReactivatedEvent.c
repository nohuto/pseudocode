/*
 * XREFs of ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 * Callers:
 *     ?RaisePropertyChangedEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z
 *     ?RaisePropertyChangedEvent@CToastCenterExperienceManager@@AEAAJPEBG_N@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1Reactivate@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b534361c50cb4958853f48f5e7b1e06a___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ExperienceManagerUtils::RaiseReactivatedEvent(
        __int64 (__fastcall ***this)(__int64 a1, int *a2, __int64 a3),
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING string,
        HSTRING a6)
{
  const unsigned __int16 *StringRawBuffer; // rsi
  const unsigned __int16 *v10; // rdi
  const unsigned __int16 *v11; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rdx
  __int64 v13; // rsi
  HRESULT v14; // eax
  int v15; // ebx
  int PropertySetSerializer; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING, int *); // rdi
  int v19; // eax
  __int64 v20; // rcx
  HSTRING v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING newString; // [rsp+40h] [rbp-C0h] BYREF
  HRESULT v35; // [rsp+48h] [rbp-B8h]
  void **v36; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v37[272]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v38; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v39[48]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v40; // [rsp+1A0h] [rbp+A0h] BYREF
  HSTRING v41; // [rsp+1A8h] [rbp+A8h] BYREF
  HRESULT v42; // [rsp+1B0h] [rbp+B0h]
  __int64 v43; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v44; // [rsp+1C0h] [rbp+C0h] BYREF
  volatile signed __int32 *v45[43]; // [rsp+1C8h] [rbp+C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v32 = (unsigned int)a2;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v10 = WindowsGetStringRawBuffer(a4, 0LL);
  v11 = WindowsGetStringRawBuffer(a3, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v36);
  v36 = &SingleViewExperienceTelemetry::Reactivate::`vftable';
  SingleViewExperienceTelemetry::Reactivate::StartActivity(
    (SingleViewExperienceTelemetry::Reactivate *)&v36,
    v11,
    v10,
    StringRawBuffer);
  if ( this )
  {
    v13 = ExperienceManagerUtils::WindowFromViewWrapper(this, v12);
    if ( v13 )
    {
      WindowsDeleteString(0LL);
      newString = 0LL;
      v14 = WindowsDuplicateString(string, &newString);
      v15 = v14;
      v35 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          156LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
          (const char *)(unsigned int)v14);
      }
      else
      {
        *(_QWORD *)v30 = 0LL;
        if ( a6 )
        {
          v31 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
          PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v31);
          v15 = PropertySetSerializer;
          if ( PropertySetSerializer < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              163LL,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
              (const char *)(unsigned int)PropertySetSerializer);
            v26 = v31;
            if ( v31 )
            {
              v31 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
            }
            goto LABEL_16;
          }
          v17 = v31;
          v18 = *(__int64 (__fastcall **)(__int64, HSTRING, int *))(*(_QWORD *)v31 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
          v19 = v18(v17, a6, v30);
          v15 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              164LL,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
              (const char *)(unsigned int)v19);
            v27 = v31;
            if ( v31 )
            {
              v31 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
            }
            v28 = *(_QWORD *)v30;
            if ( *(_QWORD *)v30 )
            {
              *(_QWORD *)v30 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            }
            goto LABEL_16;
          }
          v20 = v31;
          if ( v31 )
          {
            v31 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          v15 = v35;
        }
        v33 = 0LL;
        v40 = v13;
        v41 = 0LL;
        v42 = v15;
        if ( v15 >= 0 )
        {
          v21 = newString;
          WindowsDeleteString(0LL);
          v42 = WindowsDuplicateString(v21, &v41);
        }
        v43 = *(_QWORD *)v30;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v43);
        v44 = v33;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v44);
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
          (__int64)v45,
          (__int64)&v36);
        v45[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::Reactivate::`vftable';
        v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_b534361c50cb4958853f48f5e7b1e06a___(
                v23,
                v22,
                v32,
                (__int64)&v40);
        SingleViewExperienceTelemetry::Reactivate::~Reactivate(v45);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        WindowsDeleteString(v41);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            205LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          v29 = *(_QWORD *)v30;
          if ( *(_QWORD *)v30 )
          {
            *(_QWORD *)v30 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          v24 = *(_QWORD *)v30;
          if ( *(_QWORD *)v30 )
          {
            *(_QWORD *)v30 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          v15 = 0;
        }
      }
LABEL_16:
      WindowsDeleteString(newString);
      newString = 0LL;
      v36 = &SingleViewExperienceTelemetry::Reactivate::`vftable';
      wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v36);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v39);
      wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v38);
      wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v37);
      return (unsigned int)v15;
    }
    SingleViewExperienceTelemetry::Reactivate::~Reactivate((volatile signed __int32 **)&v36);
  }
  else
  {
    v36 = &SingleViewExperienceTelemetry::Reactivate::`vftable';
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v36);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v39);
    wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v38);
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v37);
  }
  return 2147943800LL;
}
