/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ
 * Callers:
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ
 *     ?Release@CCDBurnFolderViewCB@@WCI@EAAKXZ
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ
 *     ?Release@CDrivesViewCallback@@WFI@EAAKXZ
 * Callees:
 *     ?Release@CBaseShellFolderViewCB@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CDrivesViewCallback::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
