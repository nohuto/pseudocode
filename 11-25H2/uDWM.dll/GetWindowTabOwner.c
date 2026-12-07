/*
 * XREFs of ?GetWindowTabOwner@@YAPEAUHWND__@@QEAU1@@Z
 * Callers:
 *     ?ForceIconicRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     <none>
 */

HANDLE __fastcall GetWindowTabOwner(HWND a1)
{
  return GetPropW(a1, (LPCWSTR)0xA920);
}
