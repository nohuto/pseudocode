/*
 * XREFs of ?FlipManagerConsumerImmediateTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callers:
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 *     ?Discard@CFlipManagerToken@@UEAAXXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerConsumerImmediateTokenCompleted(
        struct CFlipManagerToken *a1,
        struct CToken **a2,
        struct CFlipManagerSignal **a3)
{
  __int64 v3; // rsi
  int v7; // ebx

  v3 = *((_QWORD *)a1 + 11);
  v7 = CPushLock::AcquireLockExclusive((PULONG_PTR)(v3 + 40));
  if ( v7 >= 0 )
  {
    CFlipManager::ConsumerImmediateTokenCompleted((CFlipManager::PresentHistory **)(v3 + 32), a1, a2, a3);
    CPushLock::ReleaseLock((PULONG_PTR)(v3 + 40));
  }
  return (unsigned int)v7;
}
