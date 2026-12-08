/*
 * XREFs of ??0TouchGestureComponent@@QEAA@XZ
 * Callers:
 *     ??$make@VTouchGestureComponent@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ??0?$producers_base@VTouchGestureComponent@@V?$tuple@UIGlobalRudeWindowNotifications@@UIInputHostLayoutChanges@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0immersive_shell_component@winrt@@QEAA@XZ
 *     ??0TouchEdgeGestureManager@@QEAA@XZ
 *     ??0TouchGestureSettings@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=13
TouchGestureComponent *__fastcall TouchGestureComponent::TouchGestureComponent(TouchGestureComponent *this)
{
  __int128 **v2; // rbx
  __int128 *v3; // rsi
  __int128 *v4; // rcx
  signed int v5; // eax
  __int64 v6; // r9
  __int128 *v7; // rbx
  __int128 **v8; // rsi
  __int64 (__fastcall ***v9)(_QWORD, __int64 *, __int128 **); // rcx
  signed int v10; // eax
  __int128 *v12; // [rsp+20h] [rbp-39h] BYREF
  int v13; // [rsp+28h] [rbp-31h]
  signed int v14; // [rsp+30h] [rbp-29h] BYREF
  __int128 *v15; // [rsp+38h] [rbp-21h] BYREF
  __int128 *v16; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-11h] BYREF
  __int128 v18; // [rsp+50h] [rbp-9h]
  TouchGestureComponent *v19; // [rsp+60h] [rbp+7h]
  __int128 v20; // [rsp+68h] [rbp+Fh] BYREF
  __int128 *v21; // [rsp+78h] [rbp+1Fh]
  __int64 v22; // [rsp+80h] [rbp+27h]

  v19 = this;
  winrt::impl::producers_base<TouchGestureComponent,std::tuple<IGlobalRudeWindowNotifications,IInputHostLayoutChanges>>::producers_base<TouchGestureComponent,std::tuple<IGlobalRudeWindowNotifications,IInputHostLayoutChanges>>(this);
  winrt::immersive_shell_component::immersive_shell_component((TouchGestureComponent *)((char *)this + 16));
  *(_QWORD *)this = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<TouchGestureComponent,IGlobalRudeWindowNotifications,void>'};
  *((_QWORD *)this + 1) = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<TouchGestureComponent,IInputHostLayoutChanges,void>'};
  *((_QWORD *)this + 2) = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  *((_QWORD *)this + 3) = &winrt::impl::heap_implements<TouchGestureComponent>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  *((_QWORD *)this + 4) = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  *((_QWORD *)this + 6) = &TouchGestureComponent::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  v2 = (__int128 **)((char *)this + 112);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 0;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_DWORD *)this + 100) = 0;
  *((_BYTE *)this + 408) = 0;
  v3 = (__int128 *)operator new(120LL);
  v12 = v3;
  memset_0(v3, 0, 0x78uLL);
  TouchGestureSettings::TouchGestureSettings((TouchGestureSettings *)v3);
  *(_QWORD *)v3 = &winrt::impl::heap_implements<TouchGestureSettings>::`vftable'{for `winrt::impl::producers_base<TouchGestureSettings,std::tuple<ITouchGestureSettings>>'};
  *((_QWORD *)v3 + 1) = &TouchGestureSettings::`vftable'{for `winrt::impl::root_implements<TouchGestureSettings,ITouchGestureSettings>'};
  v15 = v3;
  if ( (__int128 **)((char *)this + 112) == &v15 )
  {
    if ( v3 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v15);
    }
  }
  else
  {
    if ( *v2 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 14);
    }
    *v2 = v3;
  }
  v20 = xmmword_180835E30;
  v4 = *v2;
  if ( *v2 )
  {
    v12 = 0LL;
    v17 = 0;
    v18 = 0LL;
    v5 = (**(__int64 (__fastcall ***)(__int128 *, __int64 *, __int128 **))v4)(
           v4,
           &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>,
           &v12);
    winrt::check_hresult(&v14, v5, &v17);
    v21 = v12;
  }
  else
  {
    v21 = 0LL;
  }
  v22 = 0LL;
  v12 = &v20;
  v13 = 1;
  winrt::immersive_shell_component::register_service_information((__int64)this + 16, (__int64)&v12);
  `eh vector destructor iterator'(
    (char *)&v20,
    32LL,
    1LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    3u,
    v6);
  v7 = (__int128 *)operator new(448LL);
  v12 = v7;
  memset_0(v7, 0, 0x1C0uLL);
  TouchEdgeGestureManager::TouchEdgeGestureManager((TouchEdgeGestureManager *)v7);
  *(_QWORD *)v7 = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,ITouchEdgeGesture,void>'};
  *((_QWORD *)v7 + 1) = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,IGameFocusEvents,void>'};
  *((_QWORD *)v7 + 3) = &winrt::impl::heap_implements<TouchEdgeGestureManager>::`vftable';
  v16 = v7;
  v8 = (__int128 **)((char *)this + 120);
  if ( (__int128 **)((char *)this + 120) == &v16 )
  {
    if ( v7 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
    }
  }
  else
  {
    if ( *v8 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 15);
    }
    *v8 = v7;
  }
  v20 = xmmword_180835E40;
  v9 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int128 **))*((_QWORD *)this + 15);
  if ( v9 )
  {
    v12 = 0LL;
    v17 = 0;
    v18 = 0LL;
    v10 = (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &v12);
    winrt::check_hresult(&v14, v10, &v17);
    v21 = v12;
  }
  else
  {
    v21 = 0LL;
  }
  v22 = 0LL;
  v12 = &v20;
  v13 = 1;
  winrt::immersive_shell_component::register_service_information((__int64)this + 16, (__int64)&v12);
  `eh vector destructor iterator'(
    (char *)&v20,
    32LL,
    1LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  return this;
}
