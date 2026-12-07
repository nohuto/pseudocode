/*
 * XREFs of ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CShellChromeControls::_RunAsyncTask__lambda_5870eaec4f807e6f2b64cc3299863a7a___
 */

__int64 __fastcall CShellChromeControls::InvokeSearch(__int64 a1, struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v4; // ebx
  char v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)(a1 - 136);
  v4 = CShellChromeControls::_CleanUpTitleBarState((RTL_SRWLOCK *)(a1 - 136), a2);
  if ( v4 < 0 )
  {
    v7 = 109LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  v4 = CShellChromeControls::_RunAsyncTask__lambda_5870eaec4f807e6f2b64cc3299863a7a___(v2, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v7 = 120LL;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
