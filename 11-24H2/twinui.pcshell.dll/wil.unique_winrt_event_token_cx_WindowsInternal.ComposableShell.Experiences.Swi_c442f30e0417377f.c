/*
 * XREFs of ?reset@?$unique_winrt_event_token_cx@UISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAXXZ
 * Callers:
 *     ??1?$unique_winrt_event_token_cx@UISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAA@XZ
 *     ??4?$unique_winrt_event_token_cx@UISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?RegisterForEvents@?QXamlBaseViewController@@GuidedSnapAssistViewController@@UE$AAAXAEBUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PE$AAVSwitcherControlBase@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?RegisterForEvents@?QXamlBaseViewController@@XamlAltTabViewController@@UE$AAAXAEBUXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@PE$AAVSwitcherControlBase@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?RegisterForEvents@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ??R_lambda_4ab2971a6023620ffb3436ab497e7dad_@@QEBA@XZ
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitcherViewModel>::reset(
        _QWORD *a1)
{
  void (__fastcall *v2)(_QWORD); // rax
  struct IUnknown *v3; // rbx
  CWin32ApplicationView *v4; // rsi
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = (void (__fastcall *)(_QWORD))a1[3];
    if ( v2 )
    {
      v2(*a1);
    }
    else
    {
      v5 = a1;
      v3 = (struct IUnknown *)_lambda_4ab2971a6023620ffb3436ab497e7dad_::operator()(&v5);
      v4 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor(v3);
      __abi_winrt_ptr_dtor((CWin32ApplicationView *)v3);
      if ( v4 )
      {
        ((void (__fastcall *)(CWin32ApplicationView *, _QWORD))a1[2])(v4, *a1);
      }
      __abi_winrt_ptr_dtor(v4);
    }
    *a1 = 0LL;
    Platform::WeakReference::InternalRelease((Platform::WeakReference *)(a1 + 1));
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
