/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?StartActivity@OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(__int64 a1, char *a2)
{
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  DWORD v12; // edx
  int v13; // eax
  int v14; // eax
  int v15; // ebx
  int v16; // edi
  int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  char v21; // [rsp+30h] [rbp-D0h] BYREF
  void **v22; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v24; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v25[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v5 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v22,
    (__int64)"OnViewCreatedBase");
  v22 = &SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
  SingleViewExperienceTelemetry::OnViewCreatedBase::StartActivity(
    (SingleViewExperienceTelemetry::OnViewCreatedBase *)&v22,
    v5,
    StringRawBuffer);
  if ( *(_QWORD *)(a1 + 24) )
  {
    v15 = *(_DWORD *)(a1 + 64);
    v16 = *(_DWORD *)(a1 + 68);
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    v17 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)a1);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        413LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v17);
    }
    *(_DWORD *)(a1 + 64) = v15;
    *(_DWORD *)(a1 + 68) = v16;
  }
  v6 = 0LL;
  if ( &v21 != a2 )
  {
    v6 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v6;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 32LL))(*(_QWORD *)(a1 + 80));
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      424LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v8);
    v18 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)a1);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        423LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v18);
    }
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 64) == 2 )
  {
    v9 = -2147023673;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a1 + 60) )
  {
    v14 = CSingleViewShellExperience::SetWindowBand(a1);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        439LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v14);
LABEL_19:
      SingleViewExperienceTelemetry::OnViewCreatedBase::~OnViewCreatedBase((volatile signed __int32 **)&v22);
      return v9;
    }
  }
  if ( *(_BYTE *)(a1 + 53) )
  {
    ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(
      (_DWORD *)(a1 + 72),
      *(__int64 (__fastcall ****)(__int64, int *, __int64))(a1 + 24));
    LOBYTE(v19) = *(_BYTE *)(a1 + 53);
    v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 88) + 96LL))(
            *(_QWORD *)(a1 + 88),
            a1,
            v19);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        450LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v20);
    }
  }
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v9 = -2147023673;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      461LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)0x800704C7LL);
LABEL_12:
    v22 = &SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v22);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v25);
    wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v24);
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
    return v9;
  }
  v11 = (***(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 88))(*(_QWORD *)(a1 + 88), a1);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      457LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v11);
LABEL_16:
    v13 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)a1);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        467LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v13);
    }
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    CSingleViewShellExperience::ResetViews((CSingleViewShellExperience *)a1);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      470LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v9);
    goto LABEL_19;
  }
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (SingleViewExperienceTelemetry::Cloak *)&v22,
    v12);
  v22 = &SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v22);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v25);
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v24);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
  return 0LL;
}
