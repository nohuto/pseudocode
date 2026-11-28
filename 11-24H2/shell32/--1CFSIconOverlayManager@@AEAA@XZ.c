/*
 * XREFs of ??1CFSIconOverlayManager@@AEAA@XZ @ 0x1802C3C74
 * Callers:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x180103840 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFSIconOverlayManager::~CFSIconOverlayManager(struct _DSA **this)
{
  *this = (struct _DSA *)&CFSIconOverlayManager::`vftable';
  CDSA_Base<FSIconOverlay>::DestroyCallback(this + 2);
}
