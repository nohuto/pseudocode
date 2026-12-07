/*
 * XREFs of ?GetTransitionType@COperationStatusTile@@UEAAJPEAW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ
 */

__int64 __fastcall COperationStatusTile::GetTransitionType(
        COperationStatusTile *this,
        enum CopyTileAnimationUtils::ANIM_TRANSITION_TYPE *a2)
{
  int TransitionType; // eax
  _DWORD *v3; // r8

  TransitionType = CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType(*((_QWORD *)this + 61));
  *v3 = TransitionType;
  return 0LL;
}
