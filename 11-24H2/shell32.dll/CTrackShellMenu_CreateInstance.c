/*
 * XREFs of CTrackShellMenu_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTrackShellMenu@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CTrackShellMenu@@UEAAKXZ
 */

__int64 __fastcall CTrackShellMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CTrackShellMenu *v6; // rax
  CTrackShellMenu *v7; // rax
  CTrackShellMenu *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTrackShellMenu *)operator new(0x58uLL);
  if ( v6 )
  {
    v7 = CTrackShellMenu::CTrackShellMenu(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180643A70, a2, a3);
      CTrackShellMenu::Release(v8);
    }
  }
  return v5;
}
