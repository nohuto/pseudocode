/*
 * XREFs of HDXA_Destroy @ 0x18004E2C8
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D254 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800CF610 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1800CFFBC (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ??1CFindExtensionsMenu@@AEAA@XZ @ 0x18030D260 (--1CFindExtensionsMenu@@AEAA@XZ.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x18046F56C (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     HDXA_DeleteAll @ 0x18004E2F0 (HDXA_DeleteAll.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 */

BOOL __fastcall HDXA_Destroy(HDSA hdsa)
{
  BOOL result; // eax

  if ( hdsa )
  {
    HDXA_DeleteAll(hdsa);
    return DSA_Destroy(hdsa);
  }
  return result;
}
