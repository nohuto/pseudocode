/*
 * XREFs of ?Release@CPlayMusicCommand@@UEAAKXZ
 * Callers:
 *     ?Release@CPlayMusicCommand@@WBA@EAAKXZ
 *     ?Release@CPlayMusicCommand@@WBI@EAAKXZ
 *     ?Release@CPlayMusicCommand@@WCA@EAAKXZ
 *     ?Release@CPlayMusicCommand@@WCI@EAAKXZ
 *     CPlayMusicCommand_CreateInstance
 * Callees:
 *     ??_GCCommandButtonSite@@UEAAPEAXI@Z
 */

__int64 __fastcall CPlayMusicCommand::Release(CPlayMusicCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
  {
    CCommandButtonSite::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
