/*
 * XREFs of ?Release@CPerfTrackProvider@@UEAAKXZ
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ
 *     ?Release@CPerfTrackProvider@@WFA@EAAKXZ
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callees:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z
 */

__int64 __fastcall CPerfTrackProvider::Release(CPerfTrackProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
  {
    CPerfTrackProvider::`vector deleting destructor'(this, 1);
  }
  return v1;
}
