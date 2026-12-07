/*
 * XREFs of HDXA_Destroy
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ
 *     ??1CFindExtensionsMenu@@AEAA@XZ
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     DSA_Destroy
 *     HDXA_DeleteAll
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
