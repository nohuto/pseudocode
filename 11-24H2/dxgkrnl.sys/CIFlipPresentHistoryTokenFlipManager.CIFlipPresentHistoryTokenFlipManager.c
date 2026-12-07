/*
 * XREFs of ??0CIFlipPresentHistoryTokenFlipManager@@QEAA@PEBU_D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     DxgkGetPresentHistoryInternal
 * Callees:
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 */

CIFlipPresentHistoryTokenFlipManager *__fastcall CIFlipPresentHistoryTokenFlipManager::CIFlipPresentHistoryTokenFlipManager(
        CIFlipPresentHistoryTokenFlipManager *this,
        const struct _D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN *a2)
{
  *(_QWORD *)this = &CIFlipPresentHistoryTokenFlipManager::`vftable';
  FlipManagerTokenObject::LockForWrite((unsigned __int64 *)a2->hPrivateData, (struct CFlipManagerToken **)this + 1);
  return this;
}
