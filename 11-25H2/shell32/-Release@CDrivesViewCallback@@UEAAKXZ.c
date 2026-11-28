/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1801D98A0
 * Callers:
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x1803FC510 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x1803FC520 (-Release@CCDBurnFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x1803FC530 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x1803FC540 (-Release@CCDBurnFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCI@EAAKXZ @ 0x1803FC550 (-Release@CCDBurnFolderViewCB@@WCI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18048B4E0 (-Release@CDrivesViewCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDrivesViewCallback::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
