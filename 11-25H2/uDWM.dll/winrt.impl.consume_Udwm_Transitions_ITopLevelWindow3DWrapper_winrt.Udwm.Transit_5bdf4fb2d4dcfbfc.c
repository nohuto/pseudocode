/*
 * XREFs of ?AdjustSnapUIArrangementStartRect@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 * Callers:
 *     ?PostTransition@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_OWORD *__fastcall winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::AdjustSnapUIArrangementStartRect(
        __int64 *a1,
        _OWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // r10
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64, __int128 *, __int64); // r9
  __int64 v7; // r10
  signed int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 v12; // [rsp+38h] [rbp-20h]
  signed int v13; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(v11) = 0;
  *a2 = 0LL;
  v3 = *a1;
  v12 = 0LL;
  v5 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         (__int64)a2,
         a2,
         a3,
         *(_QWORD *)(*(_QWORD *)v3 + 144LL),
         *a3,
         a3[1],
         v11,
         0LL,
         0LL);
  v8 = v6(v7, &v10, v5);
  winrt::check_hresult(&v13, v8, (unsigned int *)&v11);
  return a2;
}
