/*
 * XREFs of ?Initialize@TouchEdgeGestureManager@@QEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     ?subscribe_to_services@TouchGestureComponent@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBU2@@?$com_ptr@UIApplicationViewCollection@@@winrt@@QEAAXA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@1@Z
 *     ??$capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBU2@@?$com_ptr@UIGameFocusNotificationService@@@winrt@@QEAAXA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@1@Z
 *     ??$capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBU2@@?$com_ptr@UIImmersiveMonitorManager@@@winrt@@QEAAXA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@1@Z
 *     ??$capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBU2@@?$com_ptr@UIInputHostLayout@@@winrt@@QEAAXA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@1@Z
 *     ??$Register@UIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVTouchEdgeGestureManager@@@SmartCookie@@QEAAJPEAUIGameFocusNotificationService@@P81@EAAJPEAUIGameFocusEvents@@PEAK@ZP81@EAAJK@ZPEAVTouchEdgeGestureManager@@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?IsGamingOverlayExperienceManagerEnabled@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchEdgeGestureManager::Initialize(
        TouchEdgeGestureManager *this,
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // r8
  int v8; // eax
  _BYTE v9[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  IUnknown *punk; // [rsp+98h] [rbp+10h] BYREF

  punk = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v6 = wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
         v5,
         (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v9,
    (struct wil::details::IFailureCallback *)v6,
    "TouchEdgeGestureManager::Initialize");
  winrt::com_ptr<IInputHostLayout>::capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider * &,_GUID const &>(
    (__int64 *)this + 5,
    (__int64 (__fastcall *)(_QWORD, SID *, void *, __int64 *))IUnknown_QueryService,
    &punk);
  if ( IsGamingOverlayExperienceManagerEnabled() )
  {
    if ( *((_QWORD *)this + 6) )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 6);
    }
    IUnknown_QueryService(
      punk,
      &winrt::impl::guid_v<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>,
      &winrt::impl::guid_v<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>,
      (void **)this + 6);
  }
  winrt::com_ptr<IImmersiveMonitorManager>::capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider * &,_GUID const &>(
    (__int64 *)this + 7,
    (__int64 (__fastcall *)(_QWORD, SID *, void *, __int64 *))IUnknown_QueryService,
    &punk);
  winrt::com_ptr<IApplicationViewCollection>::capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider * &,_GUID const &>(
    (__int64 *)this + 8,
    (__int64 (__fastcall *)(_QWORD, GUID *, void *, __int64 *))IUnknown_QueryService,
    &punk);
  winrt::com_ptr<IGameFocusNotificationService>::capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider * &,_GUID const &>(
    (__int64 *)this + 10,
    (__int64 (__fastcall *)(_QWORD, GUID *, void *, __int64 *))IUnknown_QueryService,
    &punk);
  v8 = SmartCookie::Register<IGameFocusNotificationService,long (IGameFocusNotificationService::*)(IGameFocusEvents *,unsigned long *),long (IGameFocusNotificationService::*)(unsigned long),TouchEdgeGestureManager *>(
         (__int64)this + 216,
         *((_QWORD *)this + 10),
         v7);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      146LL,
      (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
      (const char *)(unsigned int)v8,
      (int)this);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
}
