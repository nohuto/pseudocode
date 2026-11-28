/*
 * XREFs of ??1CFindExtensionsMenu@@AEAA@XZ @ 0x180306240
 * Callers:
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x180306470 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 * Callees:
 *     HDXA_Destroy @ 0x1800905D8 (HDXA_Destroy.c)
 */

void __fastcall CFindExtensionsMenu::~CFindExtensionsMenu(HDSA *this)
{
  *this = (HDSA)&CFindExtensionsMenu::`vftable';
  HDXA_Destroy(this[2]);
  DSA_Destroy(this[4]);
}
