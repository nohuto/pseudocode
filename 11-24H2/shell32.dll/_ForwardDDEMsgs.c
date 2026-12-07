/*
 * XREFs of ?_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z
 * Callers:
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z
 *     DDEHandleMsgs
 * Callees:
 *     <none>
 */

LRESULT __fastcall _ForwardDDEMsgs(HWND hWnd, HWND a2, UINT Msg, WPARAM wParam, LPARAM lParam, int a6)
{
  if ( !a2 || !IsWindow(a2) )
  {
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( a6 )
  {
    return SendMessageW(a2, Msg, (WPARAM)hWnd, lParam);
  }
  return PostMessageW(a2, Msg, (WPARAM)hWnd, lParam);
}
