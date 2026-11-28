/*
 * XREFs of ?IsAnimationInProgress@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1801BD640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsAnimationInProgress(COperationStatusTile *this, bool *a2)
{
  *a2 = **((_QWORD **)this + 61) != 0LL;
  return 0LL;
}
