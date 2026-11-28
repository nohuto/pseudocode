/*
 * XREFs of ?SetTheme@CTrackShellMenu@@UEAAJPEBG@Z @ 0x18055DFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackShellMenu::SetTheme(CTrackShellMenu *this, const unsigned __int16 *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v2 + 128LL))(v2, a2);
  else
    return 2147500033LL;
}
