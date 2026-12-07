/*
 * XREFs of ?GetPosition@CDesktopPositioner@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CDesktopPositioner::GetPosition(__int64 a1, HWND a2, const struct _GUID *a3, void **a4)
{
  return CDesktopPositioner::GetPosition((CDesktopPositioner *)(a1 - 16), a2, a3, a4);
}
