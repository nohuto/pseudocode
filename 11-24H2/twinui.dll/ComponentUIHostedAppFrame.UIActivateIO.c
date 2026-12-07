/*
 * XREFs of ?UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ComponentUIHostedAppFrame::UIActivateIO(HWND *this, int a2, struct tagMSG *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    return 0LL;
  }
  v3 = ComponentUIHostedAppFrame::MaybeShowApp(this - 8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    567LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
