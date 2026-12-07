/*
 * XREFs of ??1MODE_UNION_LIST@@QEAA@XZ
 * Callers:
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall MODE_UNION_LIST::~MODE_UNION_LIST(void **this)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[1]);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[4]);
}
