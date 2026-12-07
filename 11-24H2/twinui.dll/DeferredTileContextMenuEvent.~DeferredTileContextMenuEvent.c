/*
 * XREFs of ??1DeferredTileContextMenuEvent@@UEAA@XZ
 * Callers:
 *     ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z
 * Callees:
 *     ??1TileEvent@@UEAA@XZ
 */

void __fastcall DeferredTileContextMenuEvent::~DeferredTileContextMenuEvent(DeferredTileContextMenuEvent *this)
{
  TileEvent::~TileEvent((DeferredTileContextMenuEvent *)((char *)this + 40));
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
