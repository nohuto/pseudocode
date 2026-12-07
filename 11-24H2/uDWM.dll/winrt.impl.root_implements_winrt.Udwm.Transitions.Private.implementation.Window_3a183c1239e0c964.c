/*
 * XREFs of ?make_weak_ref@?$root_implements@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@U13456@UIBitmapManager@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 * Callers:
 *     ??$get_weak@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@?$root_implements@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@U1345@UIUserResizeVisualNative@@@impl@winrt@@IEAA?AU?$weak_ref@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@@2@XZ
 *     ?query_interface_common@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 *     ?query_interface_common@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUserResizeVisual@Transitions@Udwm@3@Ucollection_version@23@@winrt@@U?$IIterator@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 *     ?query_interface_common@?$root_implements@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callees:
 *     ??$_Atomic_reinterpret_as@_J_K@std@@YA_JAEB_K@Z
 *     ??$detach_from@UAnimatedTransitionVisualWrapper@Transitions@Udwm@winrt@@@impl@winrt@@YA?A_P$$QEAUAnimatedTransitionVisualWrapper@Transitions@Udwm@1@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?set_strong@?$weak_ref@$00$00@impl@winrt@@QEAAXI@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LPVOID __fastcall winrt::impl::root_implements<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition,winrt::Udwm::Transitions::Private::WindowJointResizeTransition,IBitmapManager>::make_weak_ref(
        __int64 a1)
{
  const struct std::nothrow_t *v2; // rdx
  __int64 v3; // rdx
  LPVOID result; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  volatile signed __int64 *v11; // r10
  signed __int64 v12; // r11
  __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 v15; // rdx
  __int64 v16; // rbx
  const struct std::nothrow_t *v17; // [rsp+40h] [rbp+20h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp+28h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp+30h] BYREF

  v2 = *(const struct std::nothrow_t **)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(a1 + 8);
  v17 = v2;
  if ( (__int64)v2 >= 0 )
  {
    result = operator new[](0x20uLL, v2);
    v5 = (unsigned __int64)result;
    if ( result )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
      _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                                         (__int64)&`winrt::get_module_lock'::`2'::s_lock,
                                                         v6));
      v18 = v5;
      *(_QWORD *)(v5 + 8) = &winrt::impl::weak_source<1,1>::`vftable';
      *(_QWORD *)(v5 + 16) = v7;
      *(_QWORD *)v5 = &winrt::impl::weak_ref<1,1>::`vftable';
      *(_DWORD *)(v5 + 24) = (_DWORD)v17;
      *(_DWORD *)(v5 + 28) = 1;
      v19 = (v5 >> 1) | 0x8000000000000000uLL;
      std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v19, v7, v8);
      winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(a1 + 8);
      while ( 1 )
      {
        v14 = std::_Atomic_reinterpret_as<__int64,unsigned __int64>((__int64)&v17, v9, v10);
        v13 = _InterlockedCompareExchange64(v11, v12, v14);
        if ( v14 == v13 )
        {
          break;
        }
        v17 = (const struct std::nothrow_t *)v13;
        if ( v13 < 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                                             2 * v13 + 24,
                                                             v13));
          v16 = 2 * v15 + 8;
          winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref((void **)&v18);
          return (LPVOID)v16;
        }
        winrt::impl::weak_ref<1,1>::set_strong(v5, v13);
      }
      _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                                         v5 + 24,
                                                         v13));
      winrt::impl::detach_from<winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper>((__int64 *)&v18);
      if ( v18 )
      {
        winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref((void **)&v18);
      }
      return (LPVOID)(v5 + 8);
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(2LL * (_QWORD)v2 + 24));
    return (LPVOID)(2 * v3 + 8);
  }
  return result;
}
