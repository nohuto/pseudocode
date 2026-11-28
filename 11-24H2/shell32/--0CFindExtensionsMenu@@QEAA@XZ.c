/*
 * XREFs of ??0CFindExtensionsMenu@@QEAA@XZ @ 0x180306224
 * Callers:
 *     SHFind_InitMenuPopup @ 0x180306CE0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     <none>
 */

CFindExtensionsMenu *__fastcall CFindExtensionsMenu::CFindExtensionsMenu(CFindExtensionsMenu *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFindExtensionsMenu::`vftable';
  return this;
}
