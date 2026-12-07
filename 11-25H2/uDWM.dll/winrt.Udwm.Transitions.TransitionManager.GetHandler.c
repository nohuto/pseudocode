/*
 * XREFs of ?GetHandler@TransitionManager@Transitions@Udwm@winrt@@AEAA?AUITransition@234@W4ShellTransitionType@234@@Z
 * Callers:
 *     ?ForceUpdateScene@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?PostTransition@TransitionManager@Transitions@Udwm@winrt@@QEAAXW4ShellTransitionType@234@@Z
 *     ?PreTransition@TransitionManager@Transitions@Udwm@winrt@@QEAAXW4ShellTransitionType@234@@Z
 *     ?PreTransitionWithNativeWindow@TransitionManager@Transitions@Udwm@winrt@@QEAAJPEAVCTopLevelWindow3D@@W4ShellTransitionType@234@@Z
 *     ?RegisterTransitionBitmap@TransitionManager@Transitions@Udwm@winrt@@QEAAJPEAUHWND__@@AEBUtagRECT@@PEAX_K@Z
 *     ?SkipAnimationDelays@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?StopRotation@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?UpdateAngle@TransitionManager@Transitions@Udwm@winrt@@QEAAXHH@Z
 *     ?UpdateRect@TransitionManager@Transitions@Udwm@winrt@@QEAAXAEBURect@Foundation@Windows@4@W4ShellTransitionType@234@@Z
 *     ?WindowMaximizeSnapCancel@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?WindowMaximizeSnapPostTransition@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ??$_Hash_representation@W4ShellTransitionType@Transitions@Udwm@winrt@@@std@@YA_KAEBW4ShellTransitionType@Transitions@Udwm@winrt@@@Z
 *     ?AddRef@?$produce_base@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@X@impl@winrt@@UEAAIXZ
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUserResizeVisual@Transitions@Udwm@3@Ucollection_version@23@@winrt@@U?$IIterator@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ
 *     ?shim@?$produce_base@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@X@impl@winrt@@QEAAAEAUScreenRotationTransition@implementation@Private@Transitions@Udwm@3@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall winrt::Udwm::Transitions::TransitionManager::GetHandler(__int64 a1, __int64 *a2, int a3)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r8
  int v6; // r11d
  _QWORD *v7; // r10
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64); // rax
  __int64 v14; // rax
  int v16; // [rsp+40h] [rbp+18h] BYREF

  v16 = a3;
  v4 = std::_Hash_representation<enum winrt::Udwm::Transitions::ShellTransitionType>((unsigned __int8 *)&v16);
  v8 = v7[3];
  v9 = 2 * (v7[6] & v4);
  v10 = v7[1];
  v11 = *(_QWORD *)(v8 + 8 * v9 + 8);
  if ( v11 == v10 )
  {
LABEL_6:
    v11 = 0LL;
  }
  else
  {
    v5 = *(_QWORD *)(v8 + 8 * v9);
    while ( v6 != *(_DWORD *)(v11 + 16) )
    {
      if ( v11 == v5 )
      {
        goto LABEL_6;
      }
      v11 = *(_QWORD *)(v11 + 8);
    }
  }
  if ( !v11 || v11 == v10 )
  {
    *a2 = 0LL;
    return a2;
  }
  v12 = *(_QWORD *)(v11 + 24);
  *a2 = v12;
  if ( !v12 )
  {
    return a2;
  }
  v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL);
  if ( v13 == winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,winrt::Udwm::Transitions::ITransition,void>::AddRef )
  {
    v14 = winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,winrt::Udwm::Transitions::ITransition,void>::shim(v12);
    winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::Udwm::Transitions::UserResizeVisual,std::vector<winrt::Udwm::Transitions::UserResizeVisual>,winrt::impl::single_threaded_collection_base>,winrt::Udwm::Transitions::UserResizeVisual,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Udwm::Transitions::UserResizeVisual>>::AddRef(v14);
    return a2;
  }
  if ( v13 == winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,winrt::Udwm::Transitions::ITransition,void>::AddRef )
  {
    winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,winrt::Udwm::Transitions::ITransition,void>::AddRef(v12);
  }
  else
  {
    ((void (__fastcall *)(__int64, __int64 (__fastcall *)(__int64), __int64))v13)(
      v12,
      winrt::impl::produce_base<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition,winrt::Udwm::Transitions::ITransition,void>::AddRef,
      v5);
  }
  return a2;
}
