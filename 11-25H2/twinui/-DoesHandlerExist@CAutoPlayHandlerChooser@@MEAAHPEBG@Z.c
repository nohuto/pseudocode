/*
 * XREFs of ?DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z @ 0x18016A720
 * Callers:
 *     <none>
 * Callees:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1800AFDC8 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::DoesHandlerExist(CAutoPlayHandlerChooser *this, const WCHAR *a2)
{
  return CAutoPlayHandlerChooser::_TileFromID(this, a2) != 0LL;
}
