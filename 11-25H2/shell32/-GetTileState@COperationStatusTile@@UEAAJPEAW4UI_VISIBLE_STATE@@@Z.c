/*
 * XREFs of ?GetTileState@COperationStatusTile@@UEAAJPEAW4UI_VISIBLE_STATE@@@Z @ 0x18019BCB0
 * Callers:
 *     ?GetFormatFlags@CRatingsControl@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180423CD0 (-GetFormatFlags@CRatingsControl@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::GetTileState(COperationStatusTile *this, enum UI_VISIBLE_STATE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 48);
  return 0LL;
}
