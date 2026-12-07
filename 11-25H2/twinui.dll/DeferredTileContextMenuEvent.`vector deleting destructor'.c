/*
 * XREFs of ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DeferredTileContextMenuEvent@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DeferredTileContextMenuEvent *__fastcall DeferredTileContextMenuEvent::`vector deleting destructor'(
        DeferredTileContextMenuEvent *this,
        char a2)
{
  DeferredTileContextMenuEvent::~DeferredTileContextMenuEvent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
