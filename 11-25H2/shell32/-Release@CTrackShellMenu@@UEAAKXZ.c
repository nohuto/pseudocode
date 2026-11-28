/*
 * XREFs of ?Release@CTrackShellMenu@@UEAAKXZ @ 0x18056E0A0
 * Callers:
 *     ?Release@CTrackShellMenu@@W7EAAKXZ @ 0x18056E0D0 (-Release@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?Release@CTrackShellMenu@@WBA@EAAKXZ @ 0x18056E0E0 (-Release@CTrackShellMenu@@WBA@EAAKXZ.c)
 *     ?Release@CTrackShellMenu@@WBI@EAAKXZ @ 0x18056E0F0 (-Release@CTrackShellMenu@@WBI@EAAKXZ.c)
 *     CTrackShellMenu_CreateInstance @ 0x18056E5D0 (CTrackShellMenu_CreateInstance.c)
 * Callees:
 *     ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x18056D790 (--_GCTrackShellMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::Release(CTrackShellMenu *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) - 1);
  *((_DWORD *)this + 16) = result;
  if ( (int)result <= 0 )
  {
    CTrackShellMenu::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
