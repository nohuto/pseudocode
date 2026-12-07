/*
 * XREFs of ?DismissGripperWindowAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@_N@Z
 * Callers:
 *     TouchEdgeGripperHost::HideGripperAsync$_ResumeCoro$1
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_e0b0b8eaa13602b9fabc447bd0975459___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     TouchEdgeGripperHost::DismissGripperWindowAsync$_InitCoro$2
 */

_BYTE *__fastcall TouchEdgeGripperHost::DismissGripperWindowAsync(__int64 a1, _BYTE *a2, char a3)
{
  void *v5; // rax
  int v7; // [rsp+158h] [rbp+10h] BYREF
  char v8; // [rsp+160h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(272LL);
  v7 = 0;
  TouchEdgeGripperHost::DismissGripperWindowAsync__InitCoro_2(&v7, (unsigned __int64)v5, a2, &v8, a1);
  return a2;
}
