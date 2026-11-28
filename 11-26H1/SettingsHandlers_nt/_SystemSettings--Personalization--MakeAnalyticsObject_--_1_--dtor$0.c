/*
 * XREFs of _SystemSettings::Personalization::MakeAnalyticsObject_::_1_::dtor$0 @ 0x180281C86
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18010C558 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::MakeAnalyticsObject_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(*(winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension **)(a2 + 128));
  }
}
