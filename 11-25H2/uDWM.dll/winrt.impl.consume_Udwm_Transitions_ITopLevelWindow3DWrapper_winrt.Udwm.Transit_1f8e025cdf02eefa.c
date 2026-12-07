/*
 * XREFs of ?AnimationComplete@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBUAnimationCompletedHandler@Transitions@Udwm@3@@Z
 * Callers:
 *     ?PostTransition@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::AnimationComplete(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // r8
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]

  v2 = *a1;
  v3 = *a2;
  v6 = 0;
  v7 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 96LL))(v2, v3);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v6, v5);
  }
  return result;
}
