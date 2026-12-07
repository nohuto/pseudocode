/*
 * XREFs of ?DismissView@XamlBaseViewController@@IE$AAAXXZ
 * Callers:
 *     ?HandleSnappingCommands@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@I@Z
 *     ?HostWindowActivationChanged@?QIXamlSwitcherWindowInteractionEvents@@XamlBaseViewController@@UE$AAAX_N_K@Z
 *     ?OnLightDismiss@?QIXamlSwitcherWindowInteractionEvents@@XamlBaseViewController@@UE$AAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall XamlBaseViewController::DismissView(__int64 a1)
{
  __int64 v1; // rcx
  __int64 (*v2)(void); // rax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 40LL);
  if ( (char *)v2 == (char *)CMultitaskingViewHostBase<IAltTabViewHost>::DismissView )
  {
    v3 = CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(v1);
  }
  else
  {
    v3 = v2();
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      131LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlbaseviewcontroller.cpp",
      (const char *)(unsigned int)v3);
  }
}
