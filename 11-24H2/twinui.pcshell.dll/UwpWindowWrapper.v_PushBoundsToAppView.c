/*
 * XREFs of ?v_PushBoundsToAppView@UwpWindowWrapper@@EEAAXXZ
 * Callers:
 *     ?PushBoundsToWindow@UwpWindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 * Callees:
 *     ?PushBoundsToAppView@UwpWindowWrapper@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 */

void __fastcall UwpWindowWrapper::v_PushBoundsToAppView(UwpWindowWrapper *this)
{
  UwpWindowWrapper::PushBoundsToAppView((__int64)this - 8, *((_DWORD *)this + 74));
}
