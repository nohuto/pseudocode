/*
 * XREFs of ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ @ 0x1801D8B80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1800660C4 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 */

HWND __fastcall CTaskbarInvoker::v_IsSystemUiVisible(
        IUnknown **this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  HWND result; // rax

  result = TaskbarHelpers::GetTrayWindowForMonitor(this[2], a2, a3);
  if ( result )
    return (HWND)Tray_IsTaskbarVisible(result);
  return result;
}
