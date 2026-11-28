/*
 * XREFs of ??1CFindExtensionsMenu@@AEAA@XZ @ 0x18030D260
 * Callers:
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18030D490 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 * Callees:
 *     HDXA_Destroy @ 0x18004E2C8 (HDXA_Destroy.c)
 */

void __fastcall CFindExtensionsMenu::~CFindExtensionsMenu(HDSA *this)
{
  *this = (HDSA)&CFindExtensionsMenu::`vftable';
  HDXA_Destroy(this[2]);
  DSA_Destroy(this[4]);
}
