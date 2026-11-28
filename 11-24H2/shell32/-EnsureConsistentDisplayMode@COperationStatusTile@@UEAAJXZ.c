/*
 * XREFs of ?EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ @ 0x1801BE170
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803B9B30 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusTile::EnsureConsistentDisplayMode(COperationStatusTile *this)
{
  char v2; // al

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 61) + 32LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 61) + 32LL));
  if ( v2 != *((_BYTE *)this + 136) )
    COperationStatusTile::SetTileDisplayMode(this, v2);
  return 0LL;
}
