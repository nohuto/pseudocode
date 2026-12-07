/*
 * XREFs of ??1CFindExtensionsMenu@@AEAA@XZ
 * Callers:
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ
 * Callees:
 *     DSA_Destroy
 *     HDXA_Destroy
 */

void __fastcall CFindExtensionsMenu::~CFindExtensionsMenu(HDSA *this)
{
  *this = (HDSA)&CFindExtensionsMenu::`vftable';
  HDXA_Destroy(this[2]);
  DSA_Destroy(this[4]);
}
