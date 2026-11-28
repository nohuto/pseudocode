/*
 * XREFs of ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18047F348
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803BB9EC (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 * Callees:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801A7CBC (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x18047F45C (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 *     ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIMATION_DATA@2@@Z @ 0x18047F488 (-_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIM.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18047F57C (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 *     ?_ValidateAnimationElements@CTileAnimator@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@00PEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x18047F960 (-_ValidateAnimationElements@CTileAnimator@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@00P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::StartAnimation(
        __int64 a1,
        unsigned int a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a3,
        __int64 a4)
{
  ULONGLONG TickCount64; // r14
  int inited; // ebx
  struct DirectUI::Element **v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rcx

  TickCount64 = GetTickCount64();
  inited = CopyTileAnimationUtils::CTileAnimationManager::_InitProgressAnimationElements(
             (CopyTileAnimationUtils::CTileAnimationManager *)a1,
             a3);
  if ( inited < 0 )
    goto LABEL_10;
  inited = CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(a1, a2, a4);
  if ( inited < 0 )
    goto LABEL_10;
  if ( (int)CopyTileAnimationUtils::CTileAnimator::_ValidateAnimationElements(
              **(CopyTileAnimationUtils::CTileAnimator ***)a1,
              *(struct DirectUI::Element **)(**(_QWORD **)a1 + 8LL),
              *(struct DirectUI::Element **)(**(_QWORD **)a1 + 24LL),
              *(struct DirectUI::Element **)(**(_QWORD **)a1 + 32LL),
              *(struct Interpolators::CTileAnimationInterpolator **)(*(_QWORD *)(**(_QWORD **)a1 + 104LL) + 8LL)) < 0
    || (int)CopyTileAnimationUtils::CTileAnimator::_ValidateAnimationElements(
              (CopyTileAnimationUtils::CTileAnimator *)v10,
              v10[2],
              v10[5],
              v10[6],
              *(struct Interpolators::CTileAnimationInterpolator **)(v11 + 16)) < 0
    || !*(_DWORD *)(v12 + 60) && !*(_DWORD *)(v12 + 68) )
  {
    inited = -2147467259;
LABEL_10:
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup((CopyTileAnimationUtils::CTileAnimationManager *)a1);
    return (unsigned int)inited;
  }
  *(_QWORD *)(v12 + 72) = TickCount64;
  (***(void (__fastcall ****)(_QWORD, _QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 24), a2, *(_QWORD *)(a1 + 8) + 80LL);
  inited = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(
             (CopyTileAnimationUtils::CTileAnimator **)a1,
             TickCount64);
  if ( inited < 0 )
    goto LABEL_10;
  return (unsigned int)inited;
}
