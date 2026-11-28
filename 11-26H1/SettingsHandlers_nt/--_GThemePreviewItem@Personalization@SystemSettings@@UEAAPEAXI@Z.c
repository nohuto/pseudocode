/*
 * XREFs of ??_GThemePreviewItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180192290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ @ 0x180192040 (--1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemePreviewItem *__fastcall SystemSettings::Personalization::ThemePreviewItem::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemePreviewItem *this,
        char a2)
{
  SystemSettings::Personalization::ThemePreviewItem::~ThemePreviewItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
