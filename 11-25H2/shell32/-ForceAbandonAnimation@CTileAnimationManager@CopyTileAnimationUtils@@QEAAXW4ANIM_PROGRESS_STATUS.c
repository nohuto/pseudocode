/*
 * XREFs of ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18048A4D4
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803C388C (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 * Callees:
 *     ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAUTILE_ANIMATION_DATA@0@@Z @ 0x18048A44C (--$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAUTI.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x18048ABCC (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CopyTileAnimationUtils::CTileAnimationManager::ForceAbandonAnimation(__int64 a1, int a2)
{
  unsigned int *v3; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 100LL) = a2;
    v3 = *(unsigned int **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = v3;
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup((CopyTileAnimationUtils::CTileAnimationManager *)a1);
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 24) + 16LL))(
      *(_QWORD *)(a1 + 24),
      *v3,
      v3 + 20);
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>(&v4);
  }
}
