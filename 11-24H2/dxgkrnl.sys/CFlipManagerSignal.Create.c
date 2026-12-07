/*
 * XREFs of ?Create@CFlipManagerSignal@@SAJ_K_NPEAUFlipManagerTokenIFlipInfo@@PEAPEAV1@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callees:
 *     ??0CFlipManagerSignal@@IEAA@_K_NPEAUFlipManagerTokenIFlipInfo@@@Z
 */

__int64 __fastcall CFlipManagerSignal::Create(
        __int64 a1,
        char a2,
        struct FlipManagerTokenIFlipInfo *a3,
        struct CFlipManagerSignal **a4)
{
  unsigned int v7; // ebx
  CFlipManagerSignal *Pool2; // rax
  struct CFlipManagerSignal *v10; // rax

  v7 = 0;
  Pool2 = (CFlipManagerSignal *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x48uLL, 'isCF');
  if ( Pool2 && (v10 = CFlipManagerSignal::CFlipManagerSignal(Pool2, a1, a2, a3)) != 0LL )
  {
    *a4 = v10;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}
