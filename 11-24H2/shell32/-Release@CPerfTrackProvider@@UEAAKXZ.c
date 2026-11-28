/*
 * XREFs of ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1801B3920
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180091120 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180167EF4 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?Release@CPerfTrackProvider@@WFA@EAAKXZ @ 0x1802CAC50 (-Release@CPerfTrackProvider@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1802C6C20 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPerfTrackProvider::Release(CPerfTrackProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CPerfTrackProvider::`vector deleting destructor'(this, 1u);
  return v1;
}
