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
TouchGestureComponent *__fastcall TouchGestureComponent::TouchGestureComponent(TouchGestureComponent *this, __int64 a2)
{
  __int128 **v3; // rbx
  __int128 *v4; // rsi
  __int128 *v5; // rcx
  signed int v6; // eax
  __int64 v7; // r9
  __int128 *v8; // rbx
  __int128 **v9; // rsi
  __int64 (__fastcall ***v10)(_QWORD, __int64 *, __int128 **); // rcx
  signed int v11; // eax
  __int128 *v13; // [rsp+20h] [rbp-39h] BYREF
  int v14; // [rsp+28h] [rbp-31h]
  signed int v15; // [rsp+30h] [rbp-29h] BYREF
  __int128 *v16; // [rsp+38h] [rbp-21h] BYREF
  __int128 *v17; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-11h] BYREF
  __int128 v19; // [rsp+50h] [rbp-9h]
  TouchGestureComponent *v20; // [rsp+60h] [rbp+7h]
  __int128 v21; // [rsp+68h] [rbp+Fh] BYREF
  __int128 *v22; // [rsp+78h] [rbp+1Fh]
  __int64 v23; // [rsp+80h] [rbp+27h]

  v20 = this;
  winrt::impl::producers_base<TouchGestureComponent,std::tuple<IGlobalRudeWindowNotifications,IInputHostLayoutChanges>>::producers_base<TouchGestureComponent,std::tuple<IGlobalRudeWindowNotifications,IInputHostLayoutChanges>>(
    this,
    a2);
  winrt::immersive_shell_component::immersive_shell_component((TouchGestureComponent *)((char *)this + 16));
  *(_QWORD *)this = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<TouchGestureComponent,IGlobalRudeWindowNotifications,void>'};
  *((_QWORD *)this + 1) = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<TouchGestureComponent,IInputHostLayoutChanges,void>'};
  *((_QWORD *)this + 2) = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  *((_QWORD *)this + 3) = &winrt::impl::heap_implements<TouchGestureComponent>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  *((_QWORD *)this + 4) = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  *((_QWORD *)this + 6) = &TouchGestureComponent::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  v3 = (__int128 **)((char *)this + 112);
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
  v4 = (__int128 *)operator new(120LL);
  v13 = v4;
  memset_0(v4, 0, 0x78uLL);
  TouchGestureSettings::TouchGestureSettings((TouchGestureSettings *)v4);
  *(_QWORD *)v4 = &winrt::impl::heap_implements<TouchGestureSettings>::`vftable'{for `winrt::impl::producers_base<TouchGestureSettings,std::tuple<ITouchGestureSettings>>'};
  *((_QWORD *)v4 + 1) = &TouchGestureSettings::`vftable'{for `winrt::impl::root_implements<TouchGestureSettings,ITouchGestureSettings>'};
  v16 = v4;
  if ( (__int128 **)((char *)this + 112) == &v16 )
  {
    if ( v4 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
    }
  }
  else
  {
    if ( *v3 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 14);
    }
    *v3 = v4;
  }
  v21 = xmmword_180835E30;
  v5 = *v3;
  if ( *v3 )
  {
    v13 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(__int128 *, __int64 *, __int128 **))v5)(
           v5,
           &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>,
           &v13);
    winrt::check_hresult(&v15, v6, &v18);
    v22 = v13;
  }
  else
  {
    v22 = 0LL;
  }
  v23 = 0LL;
  v13 = &v21;
  v14 = 1;
  winrt::immersive_shell_component::register_service_information((__int64)this + 16, (__int64)&v13);
  `eh vector destructor iterator'(
    (char *)&v21,
    32LL,
    1LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    3u,
    v7);
  v8 = (__int128 *)operator new(448LL);
  v13 = v8;
  memset_0(v8, 0, 0x1C0uLL);
  TouchEdgeGestureManager::TouchEdgeGestureManager((TouchEdgeGestureManager *)v8);
  *(_QWORD *)v8 = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,ITouchEdgeGesture,void>'};
  *((_QWORD *)v8 + 1) = &TouchEdgeGestureManager::`vftable'{for `winrt::impl::producer_convert<TouchEdgeGestureManager,IGameFocusEvents,void>'};
  *((_QWORD *)v8 + 3) = &winrt::impl::heap_implements<TouchEdgeGestureManager>::`vftable';
  v17 = v8;
  v9 = (__int128 **)((char *)this + 120);
  if ( (__int128 **)((char *)this + 120) == &v17 )
  {
    if ( v8 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
    }
  }
  else
  {
    if ( *v9 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 15);
    }
    *v9 = v8;
  }
  v21 = xmmword_180835E40;
  v10 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int128 **))*((_QWORD *)this + 15);
  if ( v10 )
  {
    v13 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v11 = (**v10)(v10, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &v13);
    winrt::check_hresult(&v15, v11, &v18);
    v22 = v13;
  }
  else
  {
    v22 = 0LL;
  }
  v23 = 0LL;
  v13 = &v21;
  v14 = 1;
  winrt::immersive_shell_component::register_service_information((__int64)this + 16, (__int64)&v13);
  `eh vector destructor iterator'(
    (char *)&v21,
    32LL,
    1LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  return this;
}
