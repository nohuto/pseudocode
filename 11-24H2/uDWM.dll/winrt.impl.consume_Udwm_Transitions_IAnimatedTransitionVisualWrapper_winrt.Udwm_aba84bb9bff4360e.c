/*
 * XREFs of ?EndRect@?$consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper@UIAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 * Callers:
 *     ?PostTransition@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Udwm_Transitions_IAnimatedTransitionVisualWrapper<winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper>::EndRect(
        __int64 **a1,
        __int128 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // r8
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h]

  v2 = *a1;
  v7 = 0;
  v8 = 0LL;
  v3 = *v2;
  v6 = *a2;
  result = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v3 + 72))(v2, &v6);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v7, v5);
  }
  return result;
}
