/*
 * XREFs of ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x1800CBEC4
 * Callers:
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1800CBEF0 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC4D0 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall COperationStatusTile::_CheckIfTileShouldUpdate(COperationStatusTile *this)
{
  unsigned int v1; // eax
  int v2; // ecx
  bool result; // al

  v1 = *((_DWORD *)this + 54);
  result = 1;
  if ( v1 <= 0xD )
  {
    v2 = 10501;
    if ( _bittest(&v2, v1) )
      return 0;
  }
  return result;
}
