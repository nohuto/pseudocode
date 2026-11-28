/*
 * XREFs of ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x18017D840
 * Callers:
 *     ?IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1803BE010 (-IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z.c)
 *     ?SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z @ 0x1803C1AB0 (-SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsVisible(COperationStatusTile *this, bool *a2)
{
  int v2; // eax

  *a2 = 0;
  v2 = *((_DWORD *)this + 48);
  if ( v2 && (unsigned int)(v2 - 13) > 2 )
    *a2 = 1;
  return 0LL;
}
