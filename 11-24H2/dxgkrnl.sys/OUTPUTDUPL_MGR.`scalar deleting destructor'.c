/*
 * XREFs of ??_GOUTPUTDUPL_MGR@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateOutputDuplManager@@YAJIPEAVADAPTER_DISPLAY@@PEAU_LUID@@1PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?DestroyOutputDuplManager@@YAJPEAVOUTPUTDUPL_MGR@@@Z
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??1OUTPUTDUPL_MGR@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

OUTPUTDUPL_MGR **__fastcall OUTPUTDUPL_MGR::`scalar deleting destructor'(OUTPUTDUPL_MGR **this, __int64 a2, __int64 a3)
{
  OUTPUTDUPL_MGR::~OUTPUTDUPL_MGR(this, a2, a3);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
