/*
 * XREFs of ?GetCompositor@CSwitchThumbnailDeviceManager@@UEAAPEAUICompositor@Composition@UI@Windows@@XZ @ 0x1800D8700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct Windows::UI::Composition::ICompositor *__fastcall CSwitchThumbnailDeviceManager::GetCompositor(
        CSwitchThumbnailDeviceManager *this)
{
  return (struct Windows::UI::Composition::ICompositor *)*((_QWORD *)this + 5);
}
