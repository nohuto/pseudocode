/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x18055D1D0
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x18055DAE0 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x18055D104 (--1CTrackShellMenu@@EEAA@XZ.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
