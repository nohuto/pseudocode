/*
 * XREFs of ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z @ 0x1803C1CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x180158890 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801A186C (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 */

__int64 __fastcall COperationStatusTile::UpdateAnimationFrame(COperationStatusTile *this, unsigned __int64 a2)
{
  CopyTileAnimationUtils::CTileAnimator **v3; // rcx
  unsigned int updated; // edi

  _InterlockedIncrement((volatile signed __int32 *)this + 10);
  v3 = (CopyTileAnimationUtils::CTileAnimator **)*((_QWORD *)this + 61);
  updated = -2147467259;
  if ( *v3 )
    updated = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(v3, a2);
  COperationStatusTile::Release((COperationStatusTile *)((char *)this - 24));
  return updated;
}
