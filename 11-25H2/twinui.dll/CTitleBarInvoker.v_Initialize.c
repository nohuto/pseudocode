/*
 * XREFs of ?v_Initialize@CTitleBarInvoker@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW
 */

void __fastcall CTitleBarInvoker::v_Initialize(CTitleBarInvoker *this)
{
  *((_DWORD *)this + 18) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTitleBarHoverDismissPct",
                             0xAu);
  *((_DWORD *)this + 19) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTitleBarHoverDismissTime",
                             0x3E8u);
}
