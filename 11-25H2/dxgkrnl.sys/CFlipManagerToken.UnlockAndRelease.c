/*
 * XREFs of ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 * Callers:
 *     ??1CIFlipPresentHistoryTokenFlipManager@@UEAA@XZ
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?FlipManagerConsumerAdapterCleanupTokenDiscard@@YAJPEAUFlipManagerTokenObject@@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall CFlipManagerToken::UnlockAndRelease(CFlipManagerToken *this)
{
  CPushLock::ReleaseLock((PULONG_PTR)this + 7);
  ObfDereferenceObject((char *)this - 32);
}
