/*
 * XREFs of ?Cancel@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z
 */

__int64 __fastcall COperationStatusTile::Cancel(COperationStatusTile *this)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *((_DWORD *)this + 48) != 3 )
  {
    COperationStatusTile::_CancelCore((__int64)this - 24, 1);
    return 0LL;
  }
  return result;
}
