/*
 * XREFs of ?PrepareDismissAnimation@__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAXXZ
 * Callers:
 *     ?AnimateDismissView@XamlSnapAssistViewHost@@UEAAJXZ
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::__ISwitcherControlBasePublicNonVirtuals::PrepareDismissAnimation(
        __int64 a1)
{
  int v1; // eax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 336LL))(a1);
  __abi_ThrowIfFailed(v1);
}
