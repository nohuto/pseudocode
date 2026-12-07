/*
 * XREFs of ?UpdateScene@?$consume_Udwm_Transitions_ITransition@UITransition@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?ForceUpdateScene@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?UpdateScene@?$produce@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@impl@winrt@@UEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Udwm_Transitions_ITransition<winrt::Udwm::Transitions::ITransition>::UpdateScene(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64); // rax
  __int64 result; // rax
  __int64 v6; // r8
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]

  v3 = *a1;
  v7 = 0;
  v8 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 96LL);
  if ( v4 == winrt::impl::produce<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,winrt::Udwm::Transitions::ITransition>::UpdateScene )
  {
    result = winrt::impl::produce<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,winrt::Udwm::Transitions::ITransition>::UpdateScene(v3);
  }
  else
  {
    result = ((__int64 (__fastcall *)(__int64, __int64 (__fastcall *)(__int64), __int64))v4)(
               v3,
               winrt::impl::produce<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,winrt::Udwm::Transitions::ITransition>::UpdateScene,
               a3);
  }
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v7, v6);
  }
  return result;
}
