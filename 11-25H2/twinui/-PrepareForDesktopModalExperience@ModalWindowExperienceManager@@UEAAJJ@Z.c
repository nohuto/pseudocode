/*
 * XREFs of ?PrepareForDesktopModalExperience@ModalWindowExperienceManager@@UEAAJJ@Z @ 0x180269650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall ModalWindowExperienceManager::PrepareForDesktopModalExperience(struct IServiceProvider **this, int a2)
{
  return ModalWindowExperienceManager::s_ExitFullScreen(this[16], (HWND)a2);
}
