/*
 * XREFs of ??_GCFlipAwayFence@@QEAAPEAXI@Z
 * Callers:
 *     ??1CAdapter@@IEAA@XZ
 *     ?Create@CFlipAwayFence@@SAJPEAU_LIST_ENTRY@@IAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@PEAPEAV1@@Z
 *     ?FreeFlipAwayFence@CAdapterCollection@@QEAAX_K@Z
 * Callees:
 *     ??1CFlipAwayFence@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CFlipAwayFence *__fastcall CFlipAwayFence::`scalar deleting destructor'(CFlipAwayFence *this)
{
  CFlipAwayFence::~CFlipAwayFence(this);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
