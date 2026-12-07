/*
 * XREFs of ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z
 */

__int64 __fastcall COperationStatusTile::UpdateAnimationFrame(COperationStatusTile *this, __int64 a2)
{
  CopyTileAnimationUtils::CTileAnimator **v3; // rcx
  unsigned int updated; // edi

  _InterlockedIncrement((volatile signed __int32 *)this + 10);
  v3 = (CopyTileAnimationUtils::CTileAnimator **)*((_QWORD *)this + 61);
  updated = -2147467259;
  if ( *v3 )
  {
    updated = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(v3, a2);
  }
  COperationStatusTile::Release((COperationStatusTile *)((char *)this - 24));
  return updated;
}
