/*
 * XREFs of ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 *     ?Tray_IsTaskbarVisible@@YAHPEAUHWND__@@@Z
 */

HWND __fastcall CTaskbarInvoker::v_IsSystemUiVisible(
        IUnknown **this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  HWND result; // rax

  result = TaskbarHelpers::GetTrayWindowForMonitor(this[2], a2, a3);
  if ( result )
  {
    return (HWND)Tray_IsTaskbarVisible(result);
  }
  return result;
}
