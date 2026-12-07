/*
 * XREFs of ?ShowWithCustomMessage@CAudioFlyoutController@@UEAAJHKPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z
 */

__int64 __fastcall CAudioFlyoutController::ShowWithCustomMessage(
        CAudioFlyoutController *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  return CAudioFlyoutController::ShowInternal((CAudioFlyoutController *)((char *)this - 128), a2, a3, a4);
}
