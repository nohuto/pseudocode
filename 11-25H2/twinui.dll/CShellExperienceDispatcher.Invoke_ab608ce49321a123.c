/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Destroy@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z
 *     ?Stop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::Invoke(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *); // rbx
  int v9; // eax
  const WCHAR *StringRawBuffer; // rbx
  unsigned int v11; // eax
  __int64 *v13; // r14
  int v14; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // rdx
  CShellExperienceDispatcher *v16; // rcx
  int v17; // eax
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v22[3]; // [rsp+48h] [rbp-B8h] BYREF
  void **v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+68h] [rbp-98h] BYREF
  char v25; // [rsp+6Ch] [rbp-94h]
  int v26; // [rsp+90h] [rbp-70h] BYREF
  const char *v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  char v29; // [rsp+A8h] [rbp-58h]
  int v30; // [rsp+B0h] [rbp-50h]
  _BYTE v31[152]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v32; // [rsp+150h] [rbp+50h]
  int v33; // [rsp+160h] [rbp+60h]
  __int64 v34; // [rsp+168h] [rbp+68h]
  int *v35; // [rsp+170h] [rbp+70h]
  volatile signed __int32 *v36; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v37[3]; // [rsp+180h] [rbp+80h] BYREF
  int v38; // [rsp+198h] [rbp+98h]
  int *v39; // [rsp+1A0h] [rbp+A0h]
  char v40; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v18 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      659LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v19 = 0;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v19);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      663LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v7);
  }
  string = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v9 = v8(a2, &string);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      665LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v9);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v26 = 0;
  v27 = "Invoke";
  v28 = 0LL;
  v30 = 0;
  v32 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  v33 = 1;
  v34 = 0LL;
  v35 = &v24;
  v36 = 0LL;
  v37[0] = 0LL;
  v37[1] = &v23;
  v37[2] = 0LL;
  v38 = 0;
  v39 = &v26;
  v40 = 0;
  v23 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  ShellExperienceDispatcherTelemetry::Invoke::StartActivity((__int64)&v23, v18, v19, StringRawBuffer);
  v6 = 0;
  if ( !v18 )
  {
    v13 = (__int64 *)&this[-19];
    v21 = a2;
    v22[0] = v13;
    v22[1] = (__int64 *)&v21;
    v14 = wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___(v22);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        704LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_10;
    }
    if ( (int)CShellExperienceDispatcher::_InitializeExperienceId((RTL_SRWLOCK *)v13, v21) < 0 )
    {
      goto LABEL_19;
    }
    v15 = v21;
    v16 = (CShellExperienceDispatcher *)v13;
    goto LABEL_28;
  }
  if ( v18 != 2 )
  {
    if ( v18 == 4 )
    {
      v11 = CShellExperienceDispatcher::_OnViewDestroyed(
              (CShellExperienceDispatcher *)&this[-19],
              (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2);
      goto LABEL_9;
    }
    if ( v18 != 6 )
    {
      if ( v18 != 7 )
      {
        goto LABEL_10;
      }
      v17 = CShellExperienceDispatcher::_NotifyListener(
              (__int64)&this[-19],
              (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2,
              4,
              0LL,
              0LL);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          735LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v17);
      }
      goto LABEL_19;
    }
    if ( (int)CShellExperienceDispatcher::_InitializeExperienceId(this - 19, a2) < 0 )
    {
LABEL_19:
      v6 = 0;
      goto LABEL_10;
    }
    v15 = a2;
    v16 = (CShellExperienceDispatcher *)&this[-19];
LABEL_28:
    CShellExperienceDispatcher::_InitializePropertySet(v16, v15);
    goto LABEL_19;
  }
  v11 = CShellExperienceDispatcher::_OnNavigateToView((CShellExperienceDispatcher *)&this[-19], a2);
LABEL_9:
  v6 = v11;
LABEL_10:
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)&v23,
    v6);
  v23 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v23);
  if ( v38 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  }
  wil::details::shared_object<wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v36);
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v24);
  WindowsDeleteString(string);
  return v6;
}
