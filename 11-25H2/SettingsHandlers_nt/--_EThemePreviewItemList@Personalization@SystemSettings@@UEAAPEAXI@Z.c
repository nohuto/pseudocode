/*
 * XREFs of ??_EThemePreviewItemList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801ED400
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x1801ED1B4 (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemePreviewItemList *__fastcall SystemSettings::Personalization::ThemePreviewItemList::`vector deleting destructor'(
        SystemSettings::Personalization::ThemePreviewItemList *this,
        char a2)
{
  SystemSettings::Personalization::ThemePreviewItemList::~ThemePreviewItemList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
