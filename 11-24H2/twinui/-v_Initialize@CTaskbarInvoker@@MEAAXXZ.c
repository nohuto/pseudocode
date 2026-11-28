/*
 * XREFs of ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x1801D9220
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800A59C4 (SHRegGetUSDWORDW.c)
 */

void __fastcall CTaskbarInvoker::v_Initialize(CTaskbarInvoker *this)
{
  *((_DWORD *)this + 18) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTaskbarHoverDismissPct",
                             0xAu);
  *((_DWORD *)this + 19) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTaskbarHoverDismissTime",
                             0x3E8u);
}
