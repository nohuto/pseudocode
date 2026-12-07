/*
 * XREFs of ?EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COperationStatusTile::EnsureConsistentDisplayMode(COperationStatusTile *this)
{
  char v2; // al

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 61) + 32LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 61) + 32LL));
  if ( v2 != *((_BYTE *)this + 136) )
  {
    COperationStatusTile::SetTileDisplayMode(this, v2);
  }
  return 0LL;
}
