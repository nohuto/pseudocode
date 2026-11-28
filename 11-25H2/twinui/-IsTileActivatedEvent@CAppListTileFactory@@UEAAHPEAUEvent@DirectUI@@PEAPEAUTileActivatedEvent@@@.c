/*
 * XREFs of ?IsTileActivatedEvent@CAppListTileFactory@@UEAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x180254F90
 * Callers:
 *     ?IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x180254FD0 (-IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@.c)
 *     ?IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x180254FE0 (-IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileFactory::IsTileActivatedEvent(
        CAppListTileFactory *this,
        struct DirectUI::Event *a2,
        struct TileActivatedEvent **a3)
{
  unsigned int v3; // r9d
  struct TileActivatedEvent *v4; // rcx

  if ( *((_UNKNOWN **)a2 + 1) == TileActivatedEvent::TileActivated )
  {
    v3 = 1;
    v4 = (struct TileActivatedEvent *)(((unsigned __int64)a2 - 8) & -(__int64)(a2 != 0LL));
  }
  else
  {
    v4 = 0LL;
    v3 = 0;
  }
  *a3 = v4;
  return v3;
}
