/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1801DEA00
 * Callers:
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x1803F40F0 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x1803F4100 (-Release@CCDBurnFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x1803F4110 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x1803F4120 (-Release@CCDBurnFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCI@EAAKXZ @ 0x1803F4130 (-Release@CCDBurnFolderViewCB@@WCI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18047FD70 (-Release@CDrivesViewCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDrivesViewCallback::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
