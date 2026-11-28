/*
 * XREFs of ??_GTileContextMenuEvent@@UEAAPEAXI@Z @ 0x1801575D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x1801574D0 (--1TileEvent@@UEAA@XZ.c)
 */

TileContextMenuEvent *__fastcall TileContextMenuEvent::`scalar deleting destructor'(
        TileContextMenuEvent *this,
        char a2)
{
  TileEvent::~TileEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
