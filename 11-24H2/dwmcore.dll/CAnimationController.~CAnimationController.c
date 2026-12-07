/*
 * XREFs of ??1CAnimationController@@UEAA@XZ
 * Callers:
 *     ??_GCAnimationController@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@MEAA@XZ
 *     ?UnRegisterBatchProcessingCompleteListener@CExpressionManager@@QEAAXPEAVIBatchProcessingCompleteListener@@@Z
 */

void __fastcall CAnimationController::~CAnimationController(CAnimationController *this)
{
  *(_QWORD *)this = &CAnimationController::`vftable'{for `CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>'};
  *((_QWORD *)this + 14) = &CAnimationController::`vftable'{for `IBatchProcessingCompleteListener'};
  CExpressionManager::UnRegisterBatchProcessingCompleteListener(
    *(CExpressionManager **)(*((_QWORD *)this + 3) + 864LL),
    (struct IBatchProcessingCompleteListener *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::~CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>((struct CResource ***)this);
}
