/*
 * XREFs of ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1801AD620
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18004EE10 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180160F24 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?Release@CPerfTrackProvider@@WFA@EAAKXZ @ 0x1802CC4D0 (-Release@CPerfTrackProvider@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1802C84A0 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPerfTrackProvider::Release(CPerfTrackProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CPerfTrackProvider::`vector deleting destructor'(this, 1u);
  return v1;
}
