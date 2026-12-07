/*
 * XREFs of ?Release@?$produce_base@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Atomic_reinterpret_as@_J_K@std@@YA_JAEB_K@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,winrt::Udwm::Transitions::ITransition,void>::Release(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int32 v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  volatile signed __int64 *v10; // rax
  signed __int64 v11; // rdx
  void *v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 *v17; // r8
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF
  __int64 v19; // [rsp+48h] [rbp+10h] BYREF
  __int64 v20; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1 - 16;
  if ( !a1 )
  {
    v1 = 0LL;
  }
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
    v7 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v18, v4, v3);
    v9 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v19, v8, v7);
    v10 = (volatile signed __int64 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                       v1 + 8,
                                       v9);
    v2 = _InterlockedCompareExchange64(v10, v11, v3);
    v5 = v2;
    v4 = v2;
    if ( v3 == v2 )
    {
      goto LABEL_6;
    }
  }
  v6 = _InterlockedDecrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                                          2 * v5 + 24,
                                                          v4));
  if ( !v6 )
  {
    winrt::impl::weak_ref<1,1>::Release(v13);
  }
LABEL_6:
  if ( !v6 )
  {
    v20 = 1LL;
    v14 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            v1 + 8,
            v4);
    v16 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v20, v15, v14);
    *v17 = v16;
    if ( v1 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 8LL))(v1, 1LL);
    }
  }
  return v6;
}
