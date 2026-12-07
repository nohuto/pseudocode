/*
 * XREFs of ?GetRuntimeClassName@VirtualDesktop@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@VirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall VirtualDesktop::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return VirtualDesktop::GetRuntimeClassName((VirtualDesktop *)(a1 - 16), a2);
}
