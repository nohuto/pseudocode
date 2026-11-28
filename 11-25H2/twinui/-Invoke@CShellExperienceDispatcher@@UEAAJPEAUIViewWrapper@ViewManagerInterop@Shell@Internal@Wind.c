/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180014CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180015030 (-reset@-$shared_object@V-$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180015088 (-Destroy@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z @ 0x1800152AC (-StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerIntero.c)
 *     ?Stop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180015974 (-Stop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015ADC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180016384 (--1-$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002FDD0 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002FE88 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180050BF0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18009E6F4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800AF46C (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x18010F578 (wil--ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::Invoke(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *); // rbx
  int v9; // eax
  PCWSTR StringRawBuffer; // rbx
  unsigned int v11; // eax
  CShellExperienceDispatcher *v13; // r14
  int v14; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // rdx
  CShellExperienceDispatcher *v16; // rcx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-CCh] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v22; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[3]; // [rsp+48h] [rbp-B8h] BYREF
  void **v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+68h] [rbp-98h] BYREF
  char v26; // [rsp+6Ch] [rbp-94h]
  int v27; // [rsp+90h] [rbp-70h] BYREF
  const char *v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  char v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+B0h] [rbp-50h]
  char v32[152]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v33; // [rsp+150h] [rbp+50h]
  int v34; // [rsp+160h] [rbp+60h]
  __int64 v35; // [rsp+168h] [rbp+68h]
  int *v36; // [rsp+170h] [rbp+70h]
  __int64 v37; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v38[3]; // [rsp+180h] [rbp+80h] BYREF
  int v39; // [rsp+198h] [rbp+98h]
  int *v40; // [rsp+1A0h] [rbp+A0h]
  char v41; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v19 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v19);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x293,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v5,
      v18);
    return v6;
  }
  v20 = 0;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v20);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x297,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v7,
      v18);
  string = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v9 = v8(a2, &string);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x299,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v9,
      v18);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v25 = 0;
  v26 = 0;
  v30 = 0;
  v27 = 0;
  v28 = "Invoke";
  v29 = 0LL;
  v31 = 0;
  v33 = 0LL;
  memset_0(v32, 0, sizeof(v32));
  v34 = 1;
  v35 = 0LL;
  v36 = &v25;
  v37 = 0LL;
  v38[0] = 0LL;
  v38[1] = &v24;
  v38[2] = 0LL;
  v39 = 0;
  v40 = &v27;
  v41 = 0;
  v24 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  ShellExperienceDispatcherTelemetry::Invoke::StartActivity(&v24, v19, v20, StringRawBuffer);
  v6 = 0;
  if ( !v19 )
  {
    v13 = (CShellExperienceDispatcher *)((char *)this - 152);
    v22 = a2;
    v23[0] = v13;
    v23[1] = &v22;
    v14 = wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___(v23);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C0,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v14,
        v18);
      goto LABEL_10;
    }
    if ( (int)CShellExperienceDispatcher::_InitializeExperienceId(v13, v22) < 0 )
      goto LABEL_19;
    v15 = v22;
    v16 = v13;
    goto LABEL_28;
  }
  if ( v19 != 2 )
  {
    if ( v19 == 4 )
    {
      v11 = CShellExperienceDispatcher::_OnViewDestroyed((CShellExperienceDispatcher *)((char *)this - 152), a2);
      goto LABEL_9;
    }
    if ( v19 != 6 )
    {
      if ( v19 != 7 )
        goto LABEL_10;
      v17 = CShellExperienceDispatcher::_NotifyListener((char *)this - 152, a2, 4LL);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2DF,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          (const char *)(unsigned int)v17,
          0);
      goto LABEL_19;
    }
    if ( (int)CShellExperienceDispatcher::_InitializeExperienceId(
                (CShellExperienceDispatcher *)((char *)this - 152),
                a2) < 0 )
    {
LABEL_19:
      v6 = 0;
      goto LABEL_10;
    }
    v15 = a2;
    v16 = (CShellExperienceDispatcher *)((char *)this - 152);
LABEL_28:
    CShellExperienceDispatcher::_InitializePropertySet(v16, v15);
    goto LABEL_19;
  }
  v11 = CShellExperienceDispatcher::_OnNavigateToView((CShellExperienceDispatcher *)((char *)this - 152), a2);
LABEL_9:
  v6 = v11;
LABEL_10:
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v24, v6);
  v24 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
  if ( v39 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v38);
  wil::details::shared_object<wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v37);
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>(&v25);
  WindowsDeleteString(string);
  return v6;
}
