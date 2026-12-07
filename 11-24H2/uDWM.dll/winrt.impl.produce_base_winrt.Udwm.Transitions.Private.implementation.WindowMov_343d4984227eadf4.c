/*
 * XREFs of ?Release@?$produce_base@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Atomic_reinterpret_as@_J_K@std@@YA_JAEB_K@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,winrt::Udwm::Transitions::ITransition,void>::Release(
        unsigned __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int32 v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  volatile signed __int64 *v10; // rax
  signed __int64 v11; // r8
  bool v12; // zf
  __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // r8
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF
  __int64 v19; // [rsp+48h] [rbp+10h] BYREF
  __int64 v20; // [rsp+50h] [rbp+18h] BYREF

  v1 = (a1 - 16) & ((unsigned __int128)-(__int128)a1 >> 64);
  v2 = *(_QWORD *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(v1 + 8);
  v4 = v2;
  v5 = v2;
  while ( 1 )
  {
    v18 = v2;
    if ( v2 < 0 )
    {
      break;
    }
    v6 = v4 - 1;
    v19 = v4 - 1;
    v7 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v18, v3, v5);
    v9 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v19, v8, v7);
    v10 = (volatile signed __int64 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                       v1 + 8,
                                       v9);
    v2 = _InterlockedCompareExchange64(v10, v3, v11);
    v12 = v11 == v2;
    v5 = v2;
    v4 = v2;
    if ( v12 )
    {
      goto LABEL_4;
    }
  }
  v6 = _InterlockedDecrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(2 * v5 + 24));
  if ( !v6 )
  {
    winrt::impl::weak_ref<1,1>::Release((void *)v5);
  }
LABEL_4:
  if ( !v6 )
  {
    v20 = 1LL;
    v13 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v20, 1LL, v5);
    v15 = (_QWORD *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                      v1 + 8,
                      v14,
                      v13);
    *v15 = v16;
    if ( v1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  return v6;
}
