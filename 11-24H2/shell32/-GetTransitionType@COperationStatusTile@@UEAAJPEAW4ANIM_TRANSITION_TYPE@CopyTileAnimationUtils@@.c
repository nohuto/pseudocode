/*
 * XREFs of ?GetTransitionType@COperationStatusTile@@UEAAJPEAW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803B5BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ @ 0x18047EF0C (-GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA-AW4ANIM_TRANSITION_TYPE@2@.c)
 */

__int64 __fastcall COperationStatusTile::GetTransitionType(
        COperationStatusTile *this,
        enum CopyTileAnimationUtils::ANIM_TRANSITION_TYPE *a2)
{
  int TransitionType; // eax
  _DWORD *v3; // r8

  TransitionType = CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType(*((_QWORD *)this + 61), a2, a2);
  *v3 = TransitionType;
  return 0LL;
}
