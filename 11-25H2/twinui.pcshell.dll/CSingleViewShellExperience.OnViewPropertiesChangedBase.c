/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1OnViewPropertiesChangedBase@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z
 *     ?GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 *     ?StartActivity@OnViewPropertiesChangedBase@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UnstashPendingShow@CSingleViewShellExperience@@AEAA?AW4ShowOptions@1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v5; // rbx
  int v6; // eax
  __int64 (__fastcall *v7)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *); // rbx
  __int64 v9; // rcx
  int v10; // eax
  __int64 (__fastcall *v11)(__int64 (__fastcall *)(_QWORD, _QWORD), HSTRING, struct IInspectable **); // rdi
  HRESULT v12; // eax
  int v13; // eax
  int v14; // edi
  bool v15; // di
  __int64 *v16; // rbx
  __int64 v17; // rcx
  int v18; // edx
  __int64 (__fastcall *v19)(__int64 (__fastcall *)(_QWORD, _QWORD), HSTRING, struct IInspectable **); // rdi
  HRESULT v20; // eax
  int v21; // eax
  int v22; // edi
  bool v23; // di
  __int64 *v24; // rbx
  __int64 v25; // rcx
  int v26; // edx
  DWORD v27; // edx
  __int64 v28; // rcx
  char v29; // al
  int v30; // r8d
  __int64 *v31; // rcx
  int Boolean; // eax
  int Size; // eax
  int v34[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct IInspectable *v35; // [rsp+28h] [rbp-D8h] BYREF
  __int64 (__fastcall *v36)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+38h] [rbp-C8h] BYREF
  int v38; // [rsp+40h] [rbp-C0h]
  int v39[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+50h] [rbp-B0h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string[2]; // [rsp+70h] [rbp-90h] BYREF
  void **v43; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v44[272]; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v45; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v46[48]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  v5 = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v43,
    (__int64)"OnViewPropertiesChangedBase");
  v43 = &SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::`vftable';
  SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::StartActivity(
    (SingleViewExperienceTelemetry::OnViewPropertiesChangedBase *)&v43,
    v5,
    StringRawBuffer);
  *(_QWORD *)v34 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *))(*(_QWORD *)a2 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
  v6 = v7(a2, v34);
  LODWORD(v7) = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      580LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v6);
    v31 = *(__int64 **)v34;
    if ( *(_QWORD *)v34 )
    {
      *(_QWORD *)v34 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v31 + 16))(v31);
    }
    v43 = &SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::`vftable';
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v43);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v46);
    wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v45);
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v44);
    return (unsigned int)v7;
  }
  if ( !*(_QWORD *)v34 )
  {
    LODWORD(v7) = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      582LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)0x80004005LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
LABEL_4:
    SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::~OnViewPropertiesChangedBase((volatile signed __int32 **)&v43);
    return (unsigned int)v7;
  }
  v9 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = *(_QWORD *)v34;
  if ( v9 )
  {
    *(_QWORD *)v34 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v36 = 0LL;
  v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
          (__int64 *)&v36);
  LODWORD(v7) = v10;
  if ( v10 < 0 )
  {
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      587LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    goto LABEL_4;
  }
  *(_QWORD *)v39 = 0LL;
  v40 = 0;
  *(_QWORD *)((char *)this + 44) = 0LL;
  v7 = v36;
  v11 = *(__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD), HSTRING, struct IInspectable **))(*(_QWORD *)v36 + 48LL);
  *(_QWORD *)v34 = v39;
  v35 = 0LL;
  string[0] = 0LL;
  v12 = WindowsCreateStringReference(L"desiredSize", 0xBu, &hstringHeader, string);
  if ( v12 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
LABEL_41:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
    goto LABEL_42;
  }
  v13 = v11((__int64 (__fastcall *)(_QWORD, _QWORD))v7, string[0], &v35);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      594LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v13);
  }
  v15 = v14 >= 0;
  string[0] = 0LL;
  v16 = *(__int64 **)v34;
  RoVariant::RoVariant((RoVariant *)&v37, v35);
  v17 = *v16;
  *v16 = v37;
  v18 = *((_DWORD *)v16 + 2);
  *((_DWORD *)v16 + 2) = v38;
  if ( v17 && ((v18 - 3) & 0xFFFFFFFB) == 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v15 )
  {
    v37 = *(_QWORD *)v39;
    v38 = v40;
    Size = RoVariant::Accessor::GetSize((RoVariant::Accessor *)&v37, (CSingleViewShellExperience *)((char *)this + 44));
    if ( Size < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        597LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)Size);
    }
  }
  *((_BYTE *)this + 52) = 0;
  v7 = v36;
  v19 = *(__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD), HSTRING, struct IInspectable **))(*(_QWORD *)v36 + 48LL);
  *(_QWORD *)v34 = v39;
  v35 = 0LL;
  string[0] = 0LL;
  v20 = WindowsCreateStringReference(L"fullScreen", 0xAu, &hstringHeader, string);
  if ( v20 < 0 )
  {
    goto LABEL_41;
  }
  v21 = v19((__int64 (__fastcall *)(_QWORD, _QWORD))v7, string[0], &v35);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      607LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v21);
  }
  v23 = v22 >= 0;
  string[0] = 0LL;
  v24 = *(__int64 **)v34;
  RoVariant::RoVariant((RoVariant *)&v37, v35);
  v25 = *v24;
  *v24 = v37;
  v26 = *((_DWORD *)v24 + 2);
  *((_DWORD *)v24 + 2) = v38;
  if ( v25 && ((v26 - 3) & 0xFFFFFFFB) == 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  if ( v23 )
  {
    v37 = *(_QWORD *)v39;
    v38 = v40;
    Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&v37, (unsigned __int8 *)this + 52);
    if ( Boolean < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        609LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)Boolean);
    }
  }
  (*(void (__fastcall **)(_QWORD, CSingleViewShellExperience *))(**((_QWORD **)this + 11) + 16LL))(
    *((_QWORD *)this + 11),
    this);
  if ( !*((_DWORD *)this + 10) )
  {
    if ( *((_QWORD *)this + 3) )
    {
      *((_DWORD *)this + 10) = 1;
      v29 = CSingleViewShellExperience::UnstashPendingShow((__int64)this);
      *((_QWORD *)this + 8) = 0LL;
      if ( v30 == 1 )
      {
        CSingleViewShellExperience::ShowViewAsync((__int64)this, v29);
      }
    }
  }
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (SingleViewExperienceTelemetry::OnViewVisibilityRevokedChangedBase *)&v43,
    v27);
  if ( *(_QWORD *)v39 && ((v40 - 3) & 0xFFFFFFFB) == 0 )
  {
    (*(void (**)(void))(**(_QWORD **)v39 + 16LL))();
  }
  v28 = (__int64)v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v43 = &SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v43);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v46);
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v45);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v44);
  return 0LL;
}
