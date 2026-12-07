/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1OnViewPropertiesChangedBase@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z
 *     ?GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 *     ?StartActivity@OnViewPropertiesChangedBase@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UnstashPendingShow@CSingleViewShellExperience@@AEAA?AW4ShowOptions@1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v5; // rbx
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, RoVariant **); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  RoVariant *v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING, struct IInspectable **); // rsi
  HRESULT v15; // eax
  int v16; // eax
  int v17; // ebx
  int Size; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING, struct IInspectable **); // rsi
  HRESULT v21; // eax
  int v22; // eax
  int v23; // ebx
  int Boolean; // eax
  DWORD v25; // edx
  char v26; // al
  int v27; // r8d
  __int64 v28; // rcx
  RoVariant *v29; // [rsp+20h] [rbp-E0h] BYREF
  struct IInspectable *v30; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+30h] [rbp-D0h] BYREF
  int v32[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+40h] [rbp-C0h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string[2]; // [rsp+60h] [rbp-A0h] BYREF
  void **v36; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v37[272]; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v38; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v39[48]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  v5 = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v36,
    (__int64)"OnViewPropertiesChangedBase");
  v36 = &SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::`vftable';
  SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::StartActivity(
    (SingleViewExperienceTelemetry::OnViewPropertiesChangedBase *)&v36,
    v5,
    StringRawBuffer);
  v29 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, RoVariant **))(*(_QWORD *)a2 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v7 = v6(a2, &v29);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      580LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_11:
    SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::~OnViewPropertiesChangedBase((volatile signed __int32 **)&v36);
    return v8;
  }
  if ( !v29 )
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      582LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)0x80004005LL);
    v9 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(RoVariant *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v36 = &SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::`vftable';
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v36);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v39);
    wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v38);
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v37);
    return v8;
  }
  v10 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v29;
  if ( v10 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v31 = 0LL;
  v11 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
          &v31);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      587LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    goto LABEL_11;
  }
  *(_QWORD *)v32 = 0LL;
  v33 = 0;
  *(_QWORD *)((char *)this + 44) = 0LL;
  v13 = v31;
  v14 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IInspectable **))(*(_QWORD *)v31 + 48LL);
  v29 = (RoVariant *)v32;
  v30 = 0LL;
  string[0] = 0LL;
  v15 = WindowsCreateStringReference(L"desiredSize", 0xBu, &hstringHeader, string);
  if ( v15 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
  }
  v16 = v14(v13, string[0], &v30);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      594LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v16);
  }
  string[0] = 0LL;
  RoVariant::Attach(v29, v30);
  if ( v17 >= 0 )
  {
    v29 = *(RoVariant **)v32;
    LODWORD(v30) = v33;
    Size = RoVariant::Accessor::GetSize((RoVariant::Accessor *)&v29, (CSingleViewShellExperience *)((char *)this + 44));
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
  v19 = v31;
  v20 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IInspectable **))(*(_QWORD *)v31 + 48LL);
  v29 = (RoVariant *)v32;
  v30 = 0LL;
  string[0] = 0LL;
  v21 = WindowsCreateStringReference(L"fullScreen", 0xAu, &hstringHeader, string);
  if ( v21 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21);
  }
  v22 = v20(v19, string[0], &v30);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      607LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v22);
  }
  string[0] = 0LL;
  RoVariant::Attach(v29, v30);
  if ( v23 >= 0 )
  {
    v29 = *(RoVariant **)v32;
    LODWORD(v30) = v33;
    Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&v29, (unsigned __int8 *)this + 52);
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
      v26 = CSingleViewShellExperience::UnstashPendingShow((__int64)this);
      *((_QWORD *)this + 8) = 0LL;
      if ( v27 == 1 )
      {
        CSingleViewShellExperience::ShowViewAsync((__int64)this, v26);
      }
    }
  }
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v36, v25);
  if ( *(_QWORD *)v32 && ((v33 - 3) & 0xFFFFFFFB) == 0 )
  {
    (*(void (**)(void))(**(_QWORD **)v32 + 16LL))();
  }
  v28 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v36 = &SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v36);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v39);
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v38);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v37);
  return 0LL;
}
