/*
 * XREFs of ?GetWindowMDIOwner@@YAPEAUHWND__@@QEAU1@@Z
 * Callers:
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 * Callees:
 *     <none>
 */

HANDLE __fastcall GetWindowMDIOwner(HWND a1)
{
  return GetPropW(a1, (LPCWSTR)0xA91B);
}
