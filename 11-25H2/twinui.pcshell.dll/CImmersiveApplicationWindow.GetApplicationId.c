/*
 * XREFs of ?GetApplicationId@CImmersiveApplicationWindow@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 */

__int64 __fastcall CImmersiveApplicationWindow::GetApplicationId(
        CallerIdentity **this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  return CallerIdentity::GetImmersiveAppIdFromWindow(this[2], a2, a3);
}
