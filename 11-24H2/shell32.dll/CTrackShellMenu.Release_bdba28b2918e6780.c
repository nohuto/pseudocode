/*
 * XREFs of ?Release@CTrackShellMenu@@UEAAKXZ
 * Callers:
 *     ?Release@CTrackShellMenu@@W7EAAKXZ
 *     ?Release@CTrackShellMenu@@WBA@EAAKXZ
 *     ?Release@CTrackShellMenu@@WBI@EAAKXZ
 *     CTrackShellMenu_CreateInstance
 * Callees:
 *     ??_GCTrackShellMenu@@EEAAPEAXI@Z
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
