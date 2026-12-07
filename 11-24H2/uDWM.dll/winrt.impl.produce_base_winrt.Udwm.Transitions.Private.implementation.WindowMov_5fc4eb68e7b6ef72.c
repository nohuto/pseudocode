/*
 * XREFs of ?AddRef@?$produce_base@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?GetHandler@TransitionManager@Transitions@Udwm@winrt@@AEAA?AUITransition@234@W4ShellTransitionType@234@@Z
 * Callees:
 *     ??$_Atomic_reinterpret_as@_J_K@std@@YA_JAEB_K@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 */

__int64 __fastcall winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,winrt::Udwm::Transitions::ITransition,void>::AddRef(
        __int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r10
  volatile signed __int64 *v10; // rax
  unsigned int v11; // r9d
  signed __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1 - 8;
  if ( !a1 )
  {
    v1 = 8LL;
  }
  v2 = *(_QWORD *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(v1);
  v4 = v2;
  v5 = v2;
  while ( 1 )
  {
    v14 = v2;
    if ( v2 < 0 )
    {
      break;
    }
    v15 = v4 + 1;
    v6 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v14, v4, v3);
    v8 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v15, v7, v6);
    v10 = (volatile signed __int64 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                       v9,
                                       v8);
    v2 = _InterlockedCompareExchange64(v10, v12, v3);
    v5 = v2;
    v4 = v2;
    if ( v3 == v2 )
    {
      return v11;
    }
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                                                          2 * v5 + 24,
                                                                          v4));
}
