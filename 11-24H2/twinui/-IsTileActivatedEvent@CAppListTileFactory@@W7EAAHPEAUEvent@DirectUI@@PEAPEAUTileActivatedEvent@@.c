/*
 * XREFs of ?IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x180255ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileFactory::IsTileActivatedEvent(
        __int64 a1,
        struct DirectUI::Event *a2,
        struct TileActivatedEvent **a3)
{
  return CAppListTileFactory::IsTileActivatedEvent((CAppListTileFactory *)(a1 - 8), a2, a3);
}
