/*
 * XREFs of ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802A8570
 * Callers:
 *     ?Release@CPlayMusicCommand@@WBA@EAAKXZ @ 0x1802A85A0 (-Release@CPlayMusicCommand@@WBA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WBI@EAAKXZ @ 0x1802A85B0 (-Release@CPlayMusicCommand@@WBI@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCA@EAAKXZ @ 0x1802A85C0 (-Release@CPlayMusicCommand@@WCA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCI@EAAKXZ @ 0x1802A85D0 (-Release@CPlayMusicCommand@@WCI@EAAKXZ.c)
 *     CPlayMusicCommand_CreateInstance @ 0x1802B0680 (CPlayMusicCommand_CreateInstance.c)
 * Callees:
 *     ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x1802A1610 (--_GCCommandButtonSite@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPlayMusicCommand::Release(CPlayMusicCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CCommandButtonSite::`scalar deleting destructor'(this, 1);
  return v1;
}
