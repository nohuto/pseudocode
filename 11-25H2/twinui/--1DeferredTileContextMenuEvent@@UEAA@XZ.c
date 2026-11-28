/*
 * XREFs of ??1DeferredTileContextMenuEvent@@UEAA@XZ @ 0x1801574A4
 * Callers:
 *     ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z @ 0x180157550 (--_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801574D0 (--1TileEvent@@UEAA@XZ.c)
 */

void __fastcall DeferredTileContextMenuEvent::~DeferredTileContextMenuEvent(DeferredTileContextMenuEvent *this)
{
  TileEvent::~TileEvent((DeferredTileContextMenuEvent *)((char *)this + 40));
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
