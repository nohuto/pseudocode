/*
 * XREFs of ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18003E2AC
 * Callers:
 *     ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x18026AB00 (-ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x18026AD30 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18026E250 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800203A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035F00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFB8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18003E110 (-reset@-$shared_object@V-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param.c)
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003E168 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003E208 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003E5A4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4Re.c)
 *     ??1?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18003E640 (--1-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18003EFFC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18003F9D8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FB650 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1800FDB50 (-StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x18010DC14 (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18010EE2C (--1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator() @ 0x18026594C (_lambda_02e8f119ccd3dca4a5844b31e04f9dcf_--operator().c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x18026CD18 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x18026D78C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18026DFB8 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::_ShowView(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2)
{
  __int64 v4; // rcx
  unsigned __int16 **v5; // r8
  ModalExperienceManagerTelemetry *v6; // rcx
  void *v7; // rbx
  int v8; // eax
  unsigned int v9; // r14d
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // cl
  __int64 v12; // rcx
  ModalExperienceManagerTelemetry *v13; // rcx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // rdx
  unsigned __int8 v19; // cl
  __int64 v20; // rcx
  ModalExperienceManagerTelemetry *v21; // rcx
  int v22; // eax
  char *v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v27[2]; // [rsp+28h] [rbp-D8h] BYREF
  char v28; // [rsp+38h] [rbp-C8h]
  void **v29; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v30[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v31; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v32[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v27[0] = this;
  v27[1] = a2;
  v28 = 1;
  if ( ModalExperienceManagerTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)a2) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v6, L"Showing view", *((_QWORD *)a2 + 4));
  }
  pv = 0LL;
  CallerIdentity::GetImmersiveAppIdFromWindow(*((CallerIdentity **)a2 + 5), (HWND)&pv, v5);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v29,
    (__int64)"ShowModalActivity");
  v29 = &ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  v7 = pv;
  ModalExperienceManagerTelemetry::ShowModalActivity::StartActivity(
    (ModalExperienceManagerTelemetry::ShowModalActivity *)&v29,
    (const unsigned __int16 *)pv);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 112LL))(*((_QWORD *)a2 + 1));
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41B,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((ModalExperienceManagerTelemetry::ShowModalActivity *)&v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    if ( ModalExperienceManagerTelemetry::IsEnabled(v11, v10) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v12,
        _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
        v13,
        L"ShowViewTriggered failed, dismissing view",
        *((_QWORD *)a2 + 4));
    }
LABEL_6:
    ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
      this,
      *(struct EventRegistrationToken *)((char *)a2 + 32));
    return v9;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 1) + 128LL))(*((_QWORD *)a2 + 1), 0LL);
  v9 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41E,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((ModalExperienceManagerTelemetry::ShowModalActivity *)&v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    if ( ModalExperienceManagerTelemetry::IsEnabled(v19, v18) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v20,
        _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
        v21,
        L"ShowViewTriggered failed, dismissing view",
        *((_QWORD *)a2 + 4));
    }
    goto LABEL_6;
  }
  LOBYTE(v17) = 3;
  LOBYTE(v16) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
    v16,
    v17);
  v22 = ModalExperienceDialog::OnSplashScreenDismissed(*((ModalExperienceDialog **)a2 + 7));
  v9 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42B,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
    v29 = &ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v29);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v32);
    wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v31);
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>(v30);
    if ( v7 )
      CoTaskMemFree(v7);
    v28 = 0;
    lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator()(v27);
    return v9;
  }
  v28 = 0;
  if ( this )
    v23 = (char *)this + 120;
  else
    v23 = 0LL;
  v24 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v23, a2, 2LL);
  v25 = v24;
  if ( v24 >= 0 )
  {
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v29,
      0LL);
    ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((ModalExperienceManagerTelemetry::ShowModalActivity *)&v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x432,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v24);
    ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((ModalExperienceManagerTelemetry::ShowModalActivity *)&v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    return v25;
  }
}
