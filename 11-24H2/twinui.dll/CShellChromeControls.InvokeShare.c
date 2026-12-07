/*
 * XREFs of ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CShellChromeControls::_RunAsyncTask__lambda_a885b8bbcce5c6a90f84e9c86253ebf6___
 */

__int64 __fastcall CShellChromeControls::InvokeShare(__int64 a1, struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)(a1 - 136);
  v4 = CShellChromeControls::_CleanUpTitleBarState((RTL_SRWLOCK *)(a1 - 136), a2);
  if ( v4 < 0 )
  {
    v5 = 125LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CShellChromeControls::_RunAsyncTask__lambda_a885b8bbcce5c6a90f84e9c86253ebf6___(v2, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v5 = 148LL;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
