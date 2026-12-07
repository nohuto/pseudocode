/*
 * XREFs of ??_GThemePreviewItem@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile int **__fastcall SystemSettings::Personalization::ThemePreviewItem::`scalar deleting destructor'(
        volatile int **this,
        char a2)
{
  SystemSettings::Personalization::ThemePreviewItem::~ThemePreviewItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
