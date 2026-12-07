/*
 * XREFs of ?IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTileActivatedEvent@CAppListTileFactory@@UEAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z
 */

__int64 __fastcall CAppListTileFactory::IsTileActivatedEvent(
        __int64 a1,
        struct DirectUI::Event *a2,
        struct TileActivatedEvent **a3)
{
  return CAppListTileFactory::IsTileActivatedEvent((CAppListTileFactory *)(a1 - 8), a2, a3);
}
