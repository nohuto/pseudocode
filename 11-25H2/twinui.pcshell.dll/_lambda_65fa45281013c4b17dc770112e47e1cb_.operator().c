/*
 * XREFs of _lambda_65fa45281013c4b17dc770112e47e1cb_::operator()
 * Callers:
 *     ?ShouldStartGesture@TouchEdgeGestureManager@@AEAA_NXZ
 * Callees:
 *     ?Visibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

bool __fastcall lambda_65fa45281013c4b17dc770112e47e1cb_::operator()(_QWORD *a1)
{
  __int64 *v1; // rcx
  bool result; // al
  const char *v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v5; // [rsp+30h] [rbp+8h]

  v1 = (__int64 *)(*a1 + 352LL);
  try
  {
    result = (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v1) == 0;
    v5 = result;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (unsigned __int16 *)0x137,
      (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
      "TouchEdgeGesture: failed to query OverlayPlatform coordinator visibility; assuming not interactive.",
      v3);
    return v5;
  }
  return result;
}
