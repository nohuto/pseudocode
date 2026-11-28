/*
 * XREFs of Printers_UnregisterWindow @ 0x18025D010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Printers_UnregisterWindow(__int64 a1, HWND a2)
{
  return DestroyWindow(a2);
}
