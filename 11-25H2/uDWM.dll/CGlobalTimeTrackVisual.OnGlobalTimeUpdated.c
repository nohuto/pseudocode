/*
 * XREFs of ?OnGlobalTimeUpdated@CGlobalTimeTrackVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?get@?$weak_ref@UScreenRotationTransition@Private@Transitions@Udwm@winrt@@@winrt@@QEBA@XZ
 *     ?OnGlobalTimeUpdated@?$consume_Udwm_Transitions_Private_IScreenRotationTransition@UScreenRotationTransition@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalTimeTrackVisual::OnGlobalTimeUpdated(CGlobalTimeTrackVisual *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rdi
  char v4; // si
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  v1 = (__int64 *)((char *)this + 240);
  v2 = *((_QWORD *)this + 30);
  v8 = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::Udwm::Transitions::ITransition>,
      &v8);
    v3 = v8;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = winrt::Windows::Foundation::operator!=(&v8, &v9);
  if ( v3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v8);
  }
  if ( v4 )
  {
    winrt::weak_ref<winrt::Udwm::Transitions::Private::ScreenRotationTransition>::get(v1, &v8);
    try
    {
      winrt::impl::consume_Udwm_Transitions_Private_IScreenRotationTransition<winrt::Udwm::Transitions::Private::ScreenRotationTransition>::OnGlobalTimeUpdated((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v8);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1F,
        (unsigned int)"clientcore\\windows\\dwm\\udwm\\udwmglobaltimetrackvisual.cpp",
        v5);
    }
  }
  return 0LL;
}
