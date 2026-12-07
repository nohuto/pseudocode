/*
 * XREFs of ?Destroy@CVirtualDesktopSwitch@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReleasePreviousDesktopComponents@CVirtualDesktopSwitch@@AEAAXXZ
 *     ?Destroy@CStoryboard@@UEAAXXZ
 */

void __fastcall CVirtualDesktopSwitch::Destroy(CVirtualDesktopSwitch *this)
{
  CVirtualDesktopSwitch::_ReleasePreviousDesktopComponents(this);
  CStoryboard::Destroy((__m128i *)this);
}
