/*
 * XREFs of ??1DeferredTileContextMenuEvent@@UEAA@XZ @ 0x180157394
 * Callers:
 *     ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z @ 0x180157440 (--_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801573C0 (--1TileEvent@@UEAA@XZ.c)
 */

void __fastcall DeferredTileContextMenuEvent::~DeferredTileContextMenuEvent(DeferredTileContextMenuEvent *this)
{
  TileEvent::~TileEvent((DeferredTileContextMenuEvent *)((char *)this + 40));
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
