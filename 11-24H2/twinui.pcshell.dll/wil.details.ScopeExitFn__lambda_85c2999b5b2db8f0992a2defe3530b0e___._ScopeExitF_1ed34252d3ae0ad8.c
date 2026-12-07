/*
 * XREFs of wil::details::ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___::_ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___
 * Callers:
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 *     _TaskViewFrame::DismissAnimated_::_1_::dtor$7
 *     _XamlGamingTaskViewHost::DismissViewAnimated_::_1_::dtor$8
 * Callees:
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?Invoke@AnimationCompletedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___::_ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::Invoke(*(_QWORD *)a1);
  }
  __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)a1);
}
