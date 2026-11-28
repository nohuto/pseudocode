/*
 * XREFs of _SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod_::_1_::dtor$7 @ 0x180286AF7
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18010C558 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 160) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 160) &= ~4u;
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(a2 + 56));
  }
}
