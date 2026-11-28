/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x18056D790
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x18056E0A0 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x18056D6C4 (--1CTrackShellMenu@@EEAA@XZ.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
