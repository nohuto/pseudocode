/*
 * XREFs of ??0CFindExtensionsMenu@@QEAA@XZ @ 0x18030D244
 * Callers:
 *     SHFind_InitMenuPopup @ 0x18030DD00 (SHFind_InitMenuPopup.c)
 * Callees:
 *     <none>
 */

CFindExtensionsMenu *__fastcall CFindExtensionsMenu::CFindExtensionsMenu(CFindExtensionsMenu *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFindExtensionsMenu::`vftable';
  return this;
}
